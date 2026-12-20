// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
#ifndef GATEWAY_MARKETDATA_APP_H
#define GATEWAY_MARKETDATA_APP_H

namespace openexchange { namespace gateway { namespace marketdata {

// oe-marketdata: parse the settings (every problem in one pass, 78), then run the process. Returns only on a
// configuration refusal.
int marketDataMain();

}}}

#endif
