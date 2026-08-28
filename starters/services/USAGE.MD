# HOW TO

## MEDIA

- Copy the robot_media.service to $HOME/.config/systemd/user/
- Enable the service with `systemctl --user enable robot_media.service`
- Start/Stop the service with `systemctl --user start/stop robot_media.service`
- Check logs with `journalctl --user -u robot_media.service -f`

## ROBOT STARTUP

- Copy the robot_startup.service to /etc/systemd/system/
- Enable the service with `sudo systemctl enable robot_startup.service`
- Start/Stop the service with `sudo systemctl start/stop robot_startup.service`
- Check logs with `sudo journalctl -u robot_startup.service -f`
