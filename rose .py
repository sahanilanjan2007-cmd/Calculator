"""
Parametric 3D Rose
Requires: numpy, matplotlib
    pip install numpy matplotlib
"""

import numpy as np
import matplotlib.pyplot as plt
from matplotlib.colors import LinearSegmentedColormap, LightSource


def build_rose(n_radial: int = 80, n_angular: int = 800):
    """Generate the X, Y, Z coordinates of the rose surface."""
    r = np.linspace(0, 1, n_radial)                      # radial coordinate
    theta = np.linspace(0, 20 * np.pi, n_angular)        # petal winding angle
    R, T = np.meshgrid(r, theta)

    # Petal shape: gives the rose its wavy, layered outline
    petal = 1 - 0.5 * ((5 / 4) * (1 - np.mod(3.6 * T, 2 * np.pi) / np.pi) ** 2 - 0.25) ** 2

    # Opening angle: petals gradually unfold as theta increases
    phi = (np.pi / 2) * np.exp(-T / (8 * np.pi))

    # Petal curl (the bending of the edges)
    curl = 1.995653 * R**2 * (1.27689 * R - 1) ** 2 * np.sin(phi)

    radius = petal * (R * np.sin(phi) + curl * np.cos(phi))

    X = radius * np.sin(T)
    Y = radius * np.cos(T)
    Z = petal * (R * np.cos(phi) - curl * np.sin(phi))
    return X, Y, Z, R


def main():
    X, Y, Z, R = build_rose()

    # Custom deep-red colormap
    rose_cmap = LinearSegmentedColormap.from_list(
        "rose",
        ["#2b0008", "#6b0014", "#b3001b", "#e0122e", "#ff4d63"],
    )

    # Light shading for depth
    light = LightSource(azdeg=315, altdeg=55)
    colors = light.shade(Z + 0.35 * R, cmap=rose_cmap, blend_mode="soft", vert_exag=1.2)

    # Plot
    fig = plt.figure(figsize=(9, 9), facecolor="black")
    ax = fig.add_subplot(111, projection="3d", facecolor="black")

    ax.plot_surface(
        X, Y, Z,
        facecolors=colors,
        rstride=1, cstride=1,
        linewidth=0,
        antialiased=True,
        shade=False,
    )

    ax.set_box_aspect((1, 1, 1))
    ax.view_init(elev=25, azim=35)
    ax.set_axis_off()

    # Equal limits so the rose isn't distorted
    lim = 1.0
    ax.set_xlim(-lim, lim)
    ax.set_ylim(-lim, lim)
    ax.set_zlim(-0.2, 1.2)

    plt.tight_layout()
    plt.show()

    # To save a high-res image instead, uncomment:
    # fig.savefig("rose.png", dpi=300, facecolor="black", bbox_inches="tight")


if __name__ == "__main__":
    main()