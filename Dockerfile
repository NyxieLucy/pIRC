FROM nixos/nix:latest

RUN echo "experimental-features = nix-command flakes" >>/etc/nix/nix.conf

WORKDIR /pIRC

COPY flake.nix flake.lock ./
RUN nix print-dev-env > /dev/null
COPY . .
CMD["nix", "develop"]
