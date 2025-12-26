#include "mcp_server.h"
#include "mcp.h"

#include <stddef.h>
#include <stdio.h>
#include <unistd.h>

const char* control_motors(int n_args, property_t *args) {
    int motorIndex = args[0].value.integer_value;
    int angle = args[1].value.integer_value;
    // Control motor logic here
    printf("-----Controlling motor %d to angle %d\n", motorIndex, angle);
    static char result[64];
    snprintf(result, sizeof(result), "OK");
    return result;
}

// Define MCP tools
mcp_tool_t my_tools[] = {
    {
        .name = "control_motors",
        .description = "Control the motors. The motorIndex specifies which motor to control, and the angle specifies the rotation angle.",
        .property_count = 2,
        .properties = (property_t[]) {
            {
                .name                = "motorIndex",
                .description         = "The index of the motor, range: 0-3",
                .type                = PROPERTY_INTEGER,
                .value.integer_value = 0,
            },
            {
                .name                = "angle",
                .description         = "The angle to rotate the motor. The motor will rotate clockwise if it is a positive angle, otherwise, it will rotate counterclockwise.",
                .type                = PROPERTY_INTEGER,
                .value.integer_value = 0,
            },
        },
        .call = control_motors
    }
};

int main() {
    // Initialize MCP server
    mcp_server_t *server = mcp_server_init(
        "SpacemiT/RSIC5/DemoPlatform",           // Server name (it is also the tool type)
        "An example MCP server for controlling modules on SpacemiT's RSIC5 Platform", // Description
        "mqtt://localhost", // MQTT Broker URI
        "spacemit-rsic5-demo-client-001",       // Client ID
        "username",         // Username
        "password",         // Password
        NULL                // Certificate (optional)
    );

    // Register tools
    mcp_server_register_tool(server, 1, my_tools);

    // Start server
    mcp_server_run(server);
    while (true) {
        // Keep the server running
        sleep(1);
    }
}
