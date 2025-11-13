#!/bin/bash

# build the docker image from the Dockerfile
sudo docker build -t c-dev-container $(pwd)/.devcontainer/

# display image list header and the built image info
sudo docker images | head -n 1
sudo docker images | grep c-dev-container