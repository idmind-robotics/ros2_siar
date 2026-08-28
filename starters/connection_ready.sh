#!/bin/bash

while true; do
  IP=$(ip -4 addr show scope global | awk '{print $2}' | cut -d/ -f1)

  if [[ -n "$IP" ]]; then
    echo "Valid IP detected: $IP"
    break
  fi

  echo "No valid IP yet, retrying in 2 seconds..."
  sleep 2
done