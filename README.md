# Demo of MCP on device

This demo project showcases the use of the MCP over MQTT in a multi-device environment.

The `main.c` file contains the implementation of the MCP server, provides a `control_motors` tool for controlling the motors of the device.

## Install dependencies

### MQTT C Library

```bash
$ git clone https://github.com/eclipse-paho/paho.mqtt.c
$ cd paho.mqtt.c && mkdir build && cd build
$ cmake .. && make && sudo make install
```

### cJSON

```bash
$ git clone https://github.com/DaveGamble/cJSON
$ cd cJSON && mkdir build && cd build
$ cmake ..&& make && sudo make install
```

### MCP over MQTT C SDK

```bash
$ git clone https://github.com/mqtt-ai/paho-mcp-over-mqtt
$ cd paho-mcp-over-mqtt && mkdir build && cd build
$ cmake .. && make && sudo make install
```

## Build and run

```bash
mkdir build
cd build
cmake ..
make

./mcp_multi_devices
```

For more information on using the MCP over MQTT C SDK, please refer to the [MCP MQTT C SDK](https://github.com/emqx/paho-mcp-over-mqtt).
