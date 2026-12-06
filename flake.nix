# flake.nix
{
  description = "Reproducible C + ncurses development environment";

  inputs = {
    nixpkgs.url = "github:NixOS/nixpkgs/nixos-unstable";
  };

  outputs = { self, nixpkgs }:
    let
      system = "x86_64-linux";
      pkgs = nixpkgs.legacyPackages.${system};
    in
    {
      devShells.${system}.default = pkgs.mkShell {
        buildInputs = with pkgs; [
          ncurses
        ];
        shellHook = ''
          echo "ncurses shell succeful"
        '';
      };
    };
}
