#pragma once

#include "sublayer.h"

//
// Structures related to driver initialization.
//

enum ST_TUNNEL_MODE
{
	// Processes in the configuration (and their descendants) are moved out of the tunnel.
	ST_TUNNEL_MODE_EXCLUDE = 0,

	// Processes in the configuration (and their descendants) are the only ones using the tunnel.
	// Their non-tunnel traffic is blocked, also while no tunnel addresses are registered.
	ST_TUNNEL_MODE_INCLUDE = 1,
};

typedef struct tag_ST_INITIALIZE
{
	ST_SUBLAYER_GUIDS Sublayers;

	// One of ST_TUNNEL_MODE.
	ULONG TunnelMode;
}
ST_INITIALIZE;
