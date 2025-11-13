#!/bin/bash

# save the latest cpp-dev-container image id into a variable
image_id=$(sudo docker images --format "{{.Repository}} {{.Tag}} {{.ID}} {{.CreatedAt}}" | grep "^c-dev-container latest" | sort -rk4,5 | head -n 1 | awk '{print $3}')
echo "$image_id"

# create a unique name for the container using current timestamp
timestamp=$(date "+%Y-%m-%d-%H-%M")
container_name="c-dev-container-$timestamp"
echo "$container_name"

# run the container with the generated name and port/volume mapping
sudo docker run -it -d --name $container_name -p 2222:22 -v $(pwd):/workspace $image_id