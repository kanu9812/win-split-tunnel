#pragma once

#include <wdm.h>
#include <wdf.h>
#include "../ipaddr.h"
#include "../defs/initialize.h"

namespace firewall
{

enum class SPLITTING_MODE
{
	// Placeholder
	MODE_0 = 0,

	// Exclude IPv4/IPv6
	MODE_1,

	// Exclude IPv4
	MODE_2,

	// Exclude IPv4, Permit non-tunnel IPv6
	MODE_3,

	// Exclude IPv4, Block tunnel-IPv6
	MODE_4,

	// Exclude IPv6
	MODE_5,

	// Exclude IPv6, Permit non-tunnel IPv4
	MODE_6,

	// Exclude IPv6, Block tunnel-IPv4
	MODE_7,

	// Block tunnel IPv4, Permit non-tunnel IPv6
	MODE_8,

	// Block tunnel IPv6, Permit non-tunnel IPv4
	MODE_9,

	// Include mode: tunnel selected apps, block their non-tunnel traffic.
	// Valid with any combination of tunnel addresses, including none.
	MODE_INCLUDE
};

NTSTATUS
DetermineSplittingMode
(
	ST_TUNNEL_MODE TunnelMode,
	const ST_IP_ADDRESSES *IpAddresses,
	SPLITTING_MODE *Mode
);

} // namespace firewall
