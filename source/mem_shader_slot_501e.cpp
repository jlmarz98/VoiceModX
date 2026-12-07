/* mem_shader_slot_501e fixture 4f9fbfc3399d2d4e */

#include <cstdint>

static const std::uint32_t mem_shader_slot_501e_mark = 0x065ee804u;
class mem_shader_slot_501e_0001 {
 public:
    explicit mem_shader_slot_501e_0001(unsigned seed) : seed_(seed) {}
    unsigned fold(unsigned n) const {
        unsigned acc = seed_ ^ 271u;
        acc += (n + 1292u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 389u; }
        acc ^= 49673u;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 751u; }
        acc ^= 58223u;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2704u; }
        acc ^= 19187u;
        acc += (n + 1382u) ^ seed_;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 1823u; }
        acc += (n + 2942u) ^ seed_;
        if ((n & 7u) == 2u) { acc ^= 879u; }
        if ((n & 7u) == 6u) { acc ^= 2254u; }
        if ((n & 7u) == 4u) { acc ^= 2630u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2244u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2252u; }
        acc += (n + 1154u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 128u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 452u; }
        acc ^= 11766u;
        acc += (n + 651u) ^ seed_;
        acc ^= 17611u;
        if ((n & 7u) == 1u) { acc ^= 366u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1354u; }
        if ((n & 7u) == 0u) { acc ^= 2785u; }
        acc += (n + 1865u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 152u; }
        acc += (n + 2878u) ^ seed_;
        acc ^= 24260u;
        if ((n & 7u) == 5u) { acc ^= 2386u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1275u; }
        acc ^= 11354u;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2431u; }
        acc += (n + 421u) ^ seed_;
        acc += (n + 1186u) ^ seed_;
        acc ^= 43948u;
        if ((n & 7u) == 0u) { acc ^= 2544u; }
        acc += (n + 1346u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 2630u; }
        if ((n & 7u) == 1u) { acc ^= 914u; }
        if ((n & 7u) == 0u) { acc ^= 1731u; }
        acc += (n + 770u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1225u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 687u; }
        if ((n & 7u) == 4u) { acc ^= 2130u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 641u; }
        acc += (n + 1737u) ^ seed_;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 1501u; }
        if ((n & 7u) == 3u) { acc ^= 965u; }
        acc ^= 42098u;
        acc += (n + 2046u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 2647u; }
        acc ^= 12610u;
        acc += (n + 297u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1561u; }
        acc += (n + 2308u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 2874u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2688u; }
        acc ^= 54428u;
        acc ^= 2114u;
        acc += (n + 901u) ^ seed_;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 1291u; }
        acc += (n + 123u) ^ seed_;
        acc += (n + 1628u) ^ seed_;
        acc ^= 63089u;
        if ((n & 7u) == 6u) { acc ^= 1389u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2459u; }
        if ((n & 7u) == 1u) { acc ^= 1567u; }
        if ((n & 7u) == 5u) { acc ^= 2893u; }
        if ((n & 7u) == 5u) { acc ^= 2270u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2607u; }
        acc ^= 52440u;
        if ((n & 7u) == 0u) { acc ^= 2711u; }
        if ((n & 7u) == 1u) { acc ^= 2618u; }
        if ((n & 7u) == 2u) { acc ^= 2134u; }
        if ((n & 7u) == 5u) { acc ^= 399u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 516u; }
        acc += (n + 2880u) ^ seed_;
        acc ^= 7769u;
        acc += (n + 252u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2811u; }
        if ((n & 7u) == 4u) { acc ^= 1280u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1220u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2312u; }
        if ((n & 7u) == 6u) { acc ^= 1378u; }
        acc += (n + 778u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 2779u; }
        acc += (n + 107u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2500u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1109u; }
        acc += (n + 2528u) ^ seed_;
        acc ^= 54077u;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1868u; }
        acc ^= 42255u;
        if ((n & 7u) == 5u) { acc ^= 571u; }
        acc += (n + 2218u) ^ seed_;
        acc ^= 24503u;
        if ((n & 7u) == 0u) { acc ^= 2025u; }
        if ((n & 7u) == 4u) { acc ^= 1593u; }
        acc += (n + 666u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 1071u; }
        acc += (n + 1190u) ^ seed_;
        acc ^= 24140u;
        acc ^= 6251u;
        acc += (n + 1271u) ^ seed_;
        acc += (n + 923u) ^ seed_;
        acc ^= 63690u;
        acc += (n + 452u) ^ seed_;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 771u; }
        if ((n & 7u) == 4u) { acc ^= 169u; }
        acc += (n + 352u) ^ seed_;
        if ((n & 7u) == 4u) { acc ^= 883u; }
        acc += (n + 544u) ^ seed_;
        if ((n & 7u) == 2u) { acc ^= 520u; }
        if ((n & 7u) == 2u) { acc ^= 407u; }
        acc += (n + 2324u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 520u; }
        if ((n & 7u) == 2u) { acc ^= 511u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1307u; }
        acc ^= 15489u;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 386u; }
        acc ^= 60815u;
        if ((n & 7u) == 1u) { acc ^= 2139u; }
        if ((n & 7u) == 3u) { acc ^= 922u; }
        acc += (n + 2062u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 2465u; }
        acc += (n + 2300u) ^ seed_;
        acc += (n + 1413u) ^ seed_;
        acc ^= 3790u;
        acc += (n + 2477u) ^ seed_;
        acc ^= 41875u;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1831u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 1756u; }
        if ((n & 7u) == 1u) { acc ^= 989u; }
        if ((n & 7u) == 0u) { acc ^= 2504u; }
        acc ^= 57596u;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2234u; }
        if ((n & 7u) == 6u) { acc ^= 20u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1405u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 279u; }
        acc ^= 57842u;
        acc += (n + 1989u) ^ seed_;
        acc += (n + 1805u) ^ seed_;
        acc += (n + 1526u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1394u; }
        if ((n & 7u) == 6u) { acc ^= 1775u; }
        acc ^= 47520u;
        acc ^= 62734u;
        acc += (n + 2119u) ^ seed_;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2780u; }
        acc ^= 60979u;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 5u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 575u; }
        if ((n & 7u) == 3u) { acc ^= 2899u; }
        if ((n & 7u) == 5u) { acc ^= 170u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1641u; }
        if ((n & 7u) == 3u) { acc ^= 144u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1883u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 437u; }
        acc ^= 36116u;
        acc ^= 35408u;
        acc += (n + 1503u) ^ seed_;
        acc ^= 59582u;
        acc ^= 8705u;
        acc += (n + 1476u) ^ seed_;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2636u; }
        acc += (n + 1062u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 835u; }
        acc ^= 14576u;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1246u; }
        acc += (n + 2085u) ^ seed_;
        acc ^= 14856u;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1581u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 660u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 211u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 822u; }
        acc += (n + 703u) ^ seed_;
        acc += (n + 1579u) ^ seed_;
        acc ^= 41610u;
        if ((n & 7u) == 2u) { acc ^= 2565u; }
        if ((n & 7u) == 0u) { acc ^= 64u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 387u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2058u; }
        if ((n & 7u) == 3u) { acc ^= 189u; }
        acc += (n + 1419u) ^ seed_;
        acc += (n + 2269u) ^ seed_;
        if ((n & 7u) == 0u) { acc ^= 483u; }
        acc ^= 39385u;
        if ((n & 7u) == 6u) { acc ^= 1074u; }
        if ((n & 7u) == 6u) { acc ^= 728u; }
        acc ^= 43142u;
        if ((n & 7u) == 0u) { acc ^= 1000u; }
        acc += (n + 1889u) ^ seed_;
        acc += (n + 2508u) ^ seed_;
        acc ^= 18725u;
        if ((n & 7u) == 1u) { acc ^= 1100u; }
        acc += (n + 2638u) ^ seed_;
        acc ^= 10426u;
        if ((n & 7u) == 5u) { acc ^= 1973u; }
        if ((n & 7u) == 4u) { acc ^= 1569u; }
        acc += (n + 99u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 2161u; }
        acc += (n + 1371u) ^ seed_;
        acc += (n + 218u) ^ seed_;
        acc ^= 2216u;
        acc ^= 46935u;
        acc ^= 6500u;
        acc += (n + 2281u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 1604u; }
        acc += (n + 398u) ^ seed_;
        acc += (n + 1071u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 2540u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1883u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2188u; }
        if ((n & 7u) == 6u) { acc ^= 1796u; }
        acc ^= 60685u;
        acc ^= 42805u;
        acc ^= 35424u;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1380u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 33u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 440u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 967u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 1038u; }
        acc += (n + 1642u) ^ seed_;
        acc += (n + 2664u) ^ seed_;
        acc ^= 4211u;
        acc += (n + 500u) ^ seed_;
        if ((n & 7u) == 4u) { acc ^= 1883u; }
        acc ^= 40316u;
        acc ^= 53321u;
        acc ^= 18848u;
        acc ^= 4434u;
        if ((n & 7u) == 5u) { acc ^= 1120u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1482u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2389u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2741u; }
        if ((n & 7u) == 1u) { acc ^= 340u; }
        return acc;
    }
 private:
    unsigned seed_;
};
class mem_shader_slot_501e_0002 {
 public:
    explicit mem_shader_slot_501e_0002(unsigned seed) : seed_(seed) {}
    unsigned fold(unsigned n) const {
        unsigned acc = seed_ ^ 655u;
        if ((n & 7u) == 3u) { acc ^= 1278u; }
        acc ^= 62840u;
        acc ^= 18440u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2673u; }
        acc += (n + 414u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 1712u; }
        acc += (n + 1820u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2193u; }
        if ((n & 7u) == 5u) { acc ^= 2656u; }
        acc += (n + 2426u) ^ seed_;
        if ((n & 7u) == 4u) { acc ^= 2195u; }
        acc += (n + 2000u) ^ seed_;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2467u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2814u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1031u; }
        acc ^= 64015u;
        acc ^= 35440u;
        if ((n & 7u) == 1u) { acc ^= 2538u; }
        if ((n & 7u) == 1u) { acc ^= 2045u; }
        acc += (n + 2819u) ^ seed_;
        acc += (n + 2907u) ^ seed_;
        acc += (n + 1246u) ^ seed_;
        acc += (n + 2135u) ^ seed_;
        acc += (n + 2608u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 380u; }
        acc += (n + 2616u) ^ seed_;
        acc ^= 43623u;
        if ((n & 7u) == 0u) { acc ^= 2377u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2508u; }
        acc += (n + 930u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 1726u; }
        acc += (n + 808u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 793u; }
        if ((n & 7u) == 2u) { acc ^= 1341u; }
        acc ^= 13036u;
        acc ^= 7597u;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2612u; }
        if ((n & 7u) == 0u) { acc ^= 2740u; }
        acc ^= 5737u;
        if ((n & 7u) == 3u) { acc ^= 1870u; }
        acc += (n + 1849u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2277u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2526u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1787u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 1452u; }
        acc ^= 8328u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2663u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1957u; }
        acc ^= 16528u;
        if ((n & 7u) == 1u) { acc ^= 902u; }
        acc += (n + 2166u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 2761u; }
        if ((n & 7u) == 0u) { acc ^= 1959u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1394u; }
        acc ^= 28512u;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2261u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2209u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2582u; }
        if ((n & 7u) == 3u) { acc ^= 1541u; }
        if ((n & 7u) == 4u) { acc ^= 925u; }
        if ((n & 7u) == 5u) { acc ^= 677u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2790u; }
        acc ^= 20426u;
        acc ^= 93u;
        if ((n & 7u) == 6u) { acc ^= 73u; }
        acc ^= 40962u;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1642u; }
        acc ^= 59028u;
        if ((n & 7u) == 5u) { acc ^= 96u; }
        acc ^= 5372u;
        if ((n & 7u) == 0u) { acc ^= 1551u; }
        acc += (n + 893u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 1533u; }
        acc += (n + 2938u) ^ seed_;
        acc ^= 41758u;
        acc += (n + 2648u) ^ seed_;
        acc += (n + 2507u) ^ seed_;
        acc += (n + 763u) ^ seed_;
        acc ^= 36550u;
        if ((n & 7u) == 5u) { acc ^= 1270u; }
        acc += (n + 341u) ^ seed_;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1290u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 2505u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1498u; }
        if ((n & 7u) == 5u) { acc ^= 170u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 2965u; }
        acc += (n + 737u) ^ seed_;
        acc ^= 26121u;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 642u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2527u; }
        acc += (n + 215u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 718u; }
        acc += (n + 1266u) ^ seed_;
        acc ^= 53846u;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1173u; }
        if ((n & 7u) == 0u) { acc ^= 1458u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 2699u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 1050u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1135u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2033u; }
        acc ^= 42355u;
        if ((n & 7u) == 6u) { acc ^= 1448u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1362u; }
        if ((n & 7u) == 5u) { acc ^= 849u; }
        if ((n & 7u) == 2u) { acc ^= 1268u; }
        acc ^= 15538u;
        if ((n & 7u) == 6u) { acc ^= 277u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 949u; }
        acc ^= 43112u;
        acc ^= 52533u;
        acc ^= 36126u;
        if ((n & 7u) == 2u) { acc ^= 1994u; }
        acc += (n + 613u) ^ seed_;
        acc ^= 55435u;
        acc ^= 23109u;
        if ((n & 7u) == 0u) { acc ^= 116u; }
        acc += (n + 633u) ^ seed_;
        acc ^= 10488u;
        if ((n & 7u) == 1u) { acc ^= 535u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2301u; }
        acc += (n + 2859u) ^ seed_;
        if ((n & 7u) == 0u) { acc ^= 143u; }
        if ((n & 7u) == 5u) { acc ^= 277u; }
        if ((n & 7u) == 6u) { acc ^= 2230u; }
        acc += (n + 829u) ^ seed_;
        acc += (n + 2979u) ^ seed_;
        acc += (n + 556u) ^ seed_;
        acc += (n + 2773u) ^ seed_;
        acc += (n + 107u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 1969u; }
        acc += (n + 1427u) ^ seed_;
        if ((n & 7u) == 0u) { acc ^= 146u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 363u; }
        acc += (n + 2808u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 1178u; }
        acc ^= 23758u;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1231u; }
        if ((n & 7u) == 0u) { acc ^= 1360u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2520u; }
        if ((n & 7u) == 3u) { acc ^= 2836u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1231u; }
        acc += (n + 1696u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 2176u; }
        acc += (n + 2127u) ^ seed_;
        acc ^= 42840u;
        if ((n & 7u) == 2u) { acc ^= 1981u; }
        if ((n & 7u) == 4u) { acc ^= 2659u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2707u; }
        acc += (n + 2922u) ^ seed_;
        acc ^= 12978u;
        acc += (n + 1507u) ^ seed_;
        acc ^= 17511u;
        acc ^= 565u;
        acc ^= 12525u;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 689u; }
        acc += (n + 2302u) ^ seed_;
        acc += (n + 783u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 2162u; }
        acc += (n + 2365u) ^ seed_;
        acc += (n + 1742u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 658u; }
        acc ^= 53041u;
        acc += (n + 883u) ^ seed_;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 198u; }
        if ((n & 7u) == 2u) { acc ^= 1845u; }
        if ((n & 7u) == 6u) { acc ^= 1180u; }
        acc += (n + 469u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 2419u; }
        acc += (n + 2875u) ^ seed_;
        acc ^= 61868u;
        acc ^= 13798u;
        acc += (n + 520u) ^ seed_;
        acc ^= 16182u;
        if ((n & 7u) == 1u) { acc ^= 2754u; }
        acc ^= 37442u;
        acc ^= 45714u;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1414u; }
        if ((n & 7u) == 1u) { acc ^= 2939u; }
        acc ^= 20769u;
        acc ^= 43916u;
        acc += (n + 1483u) ^ seed_;
        acc ^= 51156u;
        acc ^= 7036u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 123u; }
        if ((n & 7u) == 3u) { acc ^= 2681u; }
        acc += (n + 227u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 428u; }
        acc += (n + 2974u) ^ seed_;
        acc ^= 49301u;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1616u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1928u; }
        if ((n & 7u) == 5u) { acc ^= 2299u; }
        if ((n & 7u) == 0u) { acc ^= 1048u; }
        if ((n & 7u) == 6u) { acc ^= 2009u; }
        if ((n & 7u) == 6u) { acc ^= 1251u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 678u; }
        if ((n & 7u) == 1u) { acc ^= 2301u; }
        acc ^= 27688u;
        acc ^= 44184u;
        acc += (n + 1728u) ^ seed_;
        if ((n & 7u) == 0u) { acc ^= 1314u; }
        acc += (n + 2483u) ^ seed_;
        acc ^= 51928u;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2230u; }
        if ((n & 7u) == 1u) { acc ^= 2217u; }
        if ((n & 7u) == 5u) { acc ^= 2460u; }
        return acc;
    }
 private:
    unsigned seed_;
};
template <int K49>
unsigned mem_shader_slot_501e_0003(unsigned n) {
    unsigned acc = static_cast<unsigned>(K49) + 84u;
    /* step d040 */ acc = (acc << 1) ^ 1836u;
    if ((n & 1u) == 1u) { acc += 3572u; } else { acc ^= 182u; }
    acc += (n + 2312u) ^ 112u;
    acc += (n + 1192u) ^ 233u;
    if ((n & 2u) == 0u) { acc += 1624u; } else { acc ^= 52u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 909u; }
    if ((n & 8u) == 8u) { acc += 1131u; } else { acc ^= 114u; }
    acc ^= 33895u;
    acc ^= 52128u;
    if ((n & 1u) == 0u) { acc += 2747u; } else { acc ^= 195u; }
    acc += (n + 3819u) ^ 243u;
    /* step 0a46 */ acc = (acc << 1) ^ 2576u;
    acc += (n + 2660u) ^ 85u;
    if ((n & 1u) == 0u) { acc += 3971u; } else { acc ^= 11u; }
    /* step d18f */ acc = (acc << 1) ^ 3462u;
    if ((n & 4u) == 0u) { acc += 2176u; } else { acc ^= 166u; }
    if ((n & 4u) == 4u) { acc += 3696u; } else { acc ^= 203u; }
    /* step 33fc */ acc = (acc << 1) ^ 2017u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 904u; }
    acc ^= 12534u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 1321u; }
    acc ^= 57329u;
    acc ^= 25094u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 230u; }
    /* step aa51 */ acc = (acc << 1) ^ 2264u;
    /* step 522f */ acc = (acc << 1) ^ 660u;
    acc ^= 40947u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 3033u; }
    acc += (n + 1088u) ^ 94u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2441u; }
    if ((n & 4u) == 4u) { acc += 2138u; } else { acc ^= 87u; }
    if ((n & 1u) == 0u) { acc += 3376u; } else { acc ^= 156u; }
    /* step 43a4 */ acc = (acc << 1) ^ 202u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 351u; }
    if ((n & 4u) == 0u) { acc += 2550u; } else { acc ^= 92u; }
    /* step de61 */ acc = (acc << 1) ^ 498u;
    acc ^= 9815u;
    /* step 3479 */ acc = (acc << 1) ^ 3828u;
    acc ^= 16239u;
    acc ^= 29344u;
    acc += (n + 3360u) ^ 183u;
    /* step 2cdc */ acc = (acc << 1) ^ 2622u;
    /* step eb93 */ acc = (acc << 1) ^ 1841u;
    if ((n & 2u) == 0u) { acc += 2636u; } else { acc ^= 239u; }
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 3106u; }
    if ((n & 2u) == 2u) { acc += 1824u; } else { acc ^= 116u; }
    /* step c8b3 */ acc = (acc << 1) ^ 1595u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 929u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3655u; }
    /* step e1d1 */ acc = (acc << 1) ^ 2782u;
    /* step 4e44 */ acc = (acc << 1) ^ 1454u;
    /* step 0d96 */ acc = (acc << 1) ^ 3427u;
    /* step c50a */ acc = (acc << 1) ^ 143u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 967u; }
    acc += (n + 394u) ^ 13u;
    if ((n & 8u) == 0u) { acc += 2651u; } else { acc ^= 60u; }
    /* step d0aa */ acc = (acc << 1) ^ 2188u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 2929u; }
    acc += (n + 1224u) ^ 228u;
    acc ^= 62765u;
    acc ^= 38100u;
    acc ^= 36100u;
    acc ^= 12098u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 1851u; }
    /* step b997 */ acc = (acc << 1) ^ 130u;
    if ((n & 4u) == 0u) { acc += 2965u; } else { acc ^= 1u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 516u; }
    acc ^= 60843u;
    /* step e0f8 */ acc = (acc << 1) ^ 3447u;
    acc += (n + 767u) ^ 159u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 364u; }
    if ((n & 2u) == 2u) { acc += 2317u; } else { acc ^= 40u; }
    /* step 0df8 */ acc = (acc << 1) ^ 1391u;
    /* step 43b6 */ acc = (acc << 1) ^ 3858u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 2500u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 3709u; }
    acc += (n + 1520u) ^ 192u;
    if ((n & 1u) == 1u) { acc += 2206u; } else { acc ^= 161u; }
    acc ^= 8900u;
    acc += (n + 2322u) ^ 14u;
    /* step 0da6 */ acc = (acc << 1) ^ 267u;
    acc += (n + 2864u) ^ 119u;
    acc ^= 21603u;
    acc += (n + 2325u) ^ 71u;
    if ((n & 8u) == 8u) { acc += 669u; } else { acc ^= 108u; }
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 2860u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 2955u; }
    /* step e73e */ acc = (acc << 1) ^ 2878u;
    acc ^= 366u;
    acc ^= 15200u;
    if ((n & 8u) == 8u) { acc += 2584u; } else { acc ^= 32u; }
    acc ^= 28033u;
    if ((n & 1u) == 0u) { acc += 3023u; } else { acc ^= 139u; }
    acc += (n + 1023u) ^ 137u;
    if ((n & 1u) == 1u) { acc += 2075u; } else { acc ^= 210u; }
    if ((n & 4u) == 4u) { acc += 1199u; } else { acc ^= 126u; }
    if ((n & 2u) == 0u) { acc += 670u; } else { acc ^= 178u; }
    /* step 4ba4 */ acc = (acc << 1) ^ 3794u;
    /* step 3cbc */ acc = (acc << 1) ^ 995u;
    acc += (n + 2881u) ^ 102u;
    acc += (n + 2909u) ^ 144u;
    acc ^= 64691u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3139u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 2979u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 1901u; }
    if ((n & 2u) == 0u) { acc += 3188u; } else { acc ^= 225u; }
    acc += (n + 2472u) ^ 98u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 75u; }
    acc ^= 10668u;
    if ((n & 8u) == 8u) { acc += 2999u; } else { acc ^= 175u; }
    if ((n & 1u) == 1u) { acc += 3034u; } else { acc ^= 71u; }
    if ((n & 4u) == 0u) { acc += 2839u; } else { acc ^= 203u; }
    acc += (n + 3704u) ^ 245u;
    if ((n & 2u) == 0u) { acc += 3923u; } else { acc ^= 177u; }
    acc += (n + 1814u) ^ 178u;
    acc ^= 4585u;
    /* step 5694 */ acc = (acc << 1) ^ 123u;
    acc ^= 43265u;
    acc += (n + 2246u) ^ 95u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 746u; }
    acc += (n + 2551u) ^ 216u;
    if ((n & 8u) == 8u) { acc += 2115u; } else { acc ^= 126u; }
    /* step 5eb2 */ acc = (acc << 1) ^ 2015u;
    /* step 976a */ acc = (acc << 1) ^ 2330u;
    acc ^= 49712u;
    acc += (n + 2930u) ^ 140u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 2826u; }
    acc ^= 19u;
    acc += (n + 2799u) ^ 204u;
    if ((n & 2u) == 0u) { acc += 2478u; } else { acc ^= 84u; }
    /* step ce07 */ acc = (acc << 1) ^ 3099u;
    acc += (n + 30u) ^ 99u;
    if ((n & 8u) == 8u) { acc += 55u; } else { acc ^= 138u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 865u; }
    /* step ac86 */ acc = (acc << 1) ^ 717u;
    acc += (n + 3469u) ^ 17u;
    acc += (n + 1536u) ^ 15u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 2763u; }
    if ((n & 1u) == 1u) { acc += 1696u; } else { acc ^= 109u; }
    acc += (n + 169u) ^ 224u;
    acc ^= 25932u;
    /* step cd61 */ acc = (acc << 1) ^ 950u;
    if ((n & 4u) == 4u) { acc += 2359u; } else { acc ^= 65u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 1166u; }
    /* step 84c5 */ acc = (acc << 1) ^ 3999u;
    acc ^= 47629u;
    acc += (n + 3247u) ^ 155u;
    acc += (n + 3280u) ^ 106u;
    acc ^= 39091u;
    acc += (n + 3761u) ^ 144u;
    if ((n & 1u) == 1u) { acc += 2828u; } else { acc ^= 50u; }
    /* step bd3b */ acc = (acc << 1) ^ 3438u;
    acc += (n + 1646u) ^ 25u;
    acc ^= 42022u;
    /* step cb74 */ acc = (acc << 1) ^ 617u;
    acc ^= 7378u;
    acc ^= 39182u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 803u; }
    acc += (n + 1061u) ^ 122u;
    acc ^= 4948u;
    acc ^= 55403u;
    if ((n & 4u) == 4u) { acc += 589u; } else { acc ^= 87u; }
    acc += (n + 2120u) ^ 210u;
    acc ^= 57565u;
    if ((n & 8u) == 0u) { acc += 1467u; } else { acc ^= 81u; }
    acc ^= 1717u;
    acc += (n + 3437u) ^ 252u;
    /* step 6f88 */ acc = (acc << 1) ^ 1760u;
    acc ^= 3536u;
    /* step 9c51 */ acc = (acc << 1) ^ 1814u;
    if ((n & 8u) == 8u) { acc += 420u; } else { acc ^= 83u; }
    if ((n & 2u) == 0u) { acc += 3289u; } else { acc ^= 213u; }
    acc += (n + 823u) ^ 91u;
    acc += (n + 1528u) ^ 164u;
    acc ^= 14630u;
    if ((n & 2u) == 0u) { acc += 3575u; } else { acc ^= 53u; }
    if ((n & 1u) == 0u) { acc += 2700u; } else { acc ^= 66u; }
    /* step ac35 */ acc = (acc << 1) ^ 154u;
    acc ^= 56258u;
    acc ^= 7755u;
    acc ^= 4787u;
    /* step 1955 */ acc = (acc << 1) ^ 767u;
    acc ^= 64486u;
    if ((n & 4u) == 0u) { acc += 2000u; } else { acc ^= 129u; }
    acc += (n + 1241u) ^ 193u;
    acc ^= 20206u;
    acc ^= 50808u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1270u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 514u; }
    acc += (n + 678u) ^ 245u;
    /* step a0b3 */ acc = (acc << 1) ^ 2715u;
    acc ^= 50421u;
    acc += (n + 2771u) ^ 146u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 2443u; }
    acc ^= 48762u;
    if ((n & 2u) == 0u) { acc += 3996u; } else { acc ^= 10u; }
    /* step 839a */ acc = (acc << 1) ^ 2574u;
    acc += (n + 2146u) ^ 108u;
    acc += (n + 2869u) ^ 219u;
    acc += (n + 3861u) ^ 238u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 512u; }
    if ((n & 8u) == 0u) { acc += 2112u; } else { acc ^= 33u; }
    if ((n & 1u) == 1u) { acc += 2723u; } else { acc ^= 166u; }
    /* step f5fd */ acc = (acc << 1) ^ 3831u;
    acc += (n + 532u) ^ 74u;
    if ((n & 4u) == 0u) { acc += 1884u; } else { acc ^= 239u; }
    acc ^= 1048u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 2451u; }
    /* step 508c */ acc = (acc << 1) ^ 180u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 3579u; }
    /* step d5d3 */ acc = (acc << 1) ^ 2451u;
    /* step a503 */ acc = (acc << 1) ^ 369u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3667u; }
    /* step 5c0c */ acc = (acc << 1) ^ 2759u;
    /* step f060 */ acc = (acc << 1) ^ 2861u;
    acc ^= 62620u;
    acc ^= 31923u;
    acc ^= 39434u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 2358u; }
    if ((n & 2u) == 0u) { acc += 480u; } else { acc ^= 97u; }
    acc ^= 33847u;
    acc += (n + 193u) ^ 121u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 304u; }
    if ((n & 2u) == 0u) { acc += 3241u; } else { acc ^= 5u; }
    acc ^= 7910u;
    /* step be5b */ acc = (acc << 1) ^ 2180u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 2419u; }
    acc ^= 64518u;
    /* step 554f */ acc = (acc << 1) ^ 1345u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 297u; }
    if ((n & 4u) == 4u) { acc += 3434u; } else { acc ^= 43u; }
    acc += (n + 2032u) ^ 152u;
    acc ^= 63236u;
    acc += (n + 2851u) ^ 145u;
    acc ^= 25619u;
    /* step 8424 */ acc = (acc << 1) ^ 430u;
    /* step 5723 */ acc = (acc << 1) ^ 3720u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 998u; }
    return acc;
}
class mem_shader_slot_501e_0004 {
 public:
    explicit mem_shader_slot_501e_0004(unsigned seed) : seed_(seed) {}
    unsigned fold(unsigned n) const {
        unsigned acc = seed_ ^ 453u;
        acc += (n + 2966u) ^ seed_;
        if ((n & 7u) == 4u) { acc ^= 692u; }
        acc += (n + 1982u) ^ seed_;
        acc ^= 7896u;
        acc ^= 35645u;
        acc ^= 31736u;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 889u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1595u; }
        acc ^= 56417u;
        if ((n & 7u) == 5u) { acc ^= 242u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2687u; }
        acc += (n + 1191u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 795u; }
        if ((n & 7u) == 5u) { acc ^= 2110u; }
        acc ^= 49326u;
        acc ^= 18252u;
        acc ^= 59336u;
        acc += (n + 2542u) ^ seed_;
        if ((n & 7u) == 2u) { acc ^= 2539u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1270u; }
        if ((n & 7u) == 1u) { acc ^= 794u; }
        acc += (n + 781u) ^ seed_;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 278u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1170u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 125u; }
        if ((n & 7u) == 0u) { acc ^= 2110u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 291u; }
        acc += (n + 2448u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1881u; }
        acc += (n + 1270u) ^ seed_;
        acc ^= 44411u;
        if ((n & 7u) == 3u) { acc ^= 606u; }
        if ((n & 7u) == 0u) { acc ^= 1418u; }
        acc += (n + 2989u) ^ seed_;
        acc += (n + 2984u) ^ seed_;
        if ((n & 7u) == 2u) { acc ^= 1096u; }
        acc += (n + 459u) ^ seed_;
        if ((n & 7u) == 0u) { acc ^= 489u; }
        acc += (n + 820u) ^ seed_;
        if ((n & 7u) == 4u) { acc ^= 1464u; }
        if ((n & 7u) == 5u) { acc ^= 910u; }
        if ((n & 7u) == 1u) { acc ^= 773u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1400u; }
        acc ^= 10150u;
        acc ^= 51500u;
        acc += (n + 1122u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 488u; }
        acc ^= 47103u;
        acc += (n + 2053u) ^ seed_;
        if ((n & 7u) == 4u) { acc ^= 2578u; }
        acc ^= 51502u;
        acc ^= 39108u;
        acc += (n + 151u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1114u; }
        acc += (n + 1239u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1286u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2466u; }
        acc ^= 18091u;
        acc ^= 5312u;
        if ((n & 7u) == 0u) { acc ^= 540u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 2280u; }
        acc += (n + 864u) ^ seed_;
        acc ^= 32052u;
        acc += (n + 105u) ^ seed_;
        acc += (n + 185u) ^ seed_;
        acc += (n + 2679u) ^ seed_;
        acc ^= 30713u;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2644u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 1876u; }
        acc += (n + 1624u) ^ seed_;
        acc += (n + 2474u) ^ seed_;
        acc += (n + 1293u) ^ seed_;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2285u; }
        if ((n & 7u) == 6u) { acc ^= 246u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2913u; }
        if ((n & 7u) == 0u) { acc ^= 2245u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2458u; }
        acc ^= 2399u;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 998u; }
        if ((n & 7u) == 3u) { acc ^= 2961u; }
        acc += (n + 2852u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 382u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2537u; }
        acc ^= 35782u;
        acc ^= 13662u;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 257u; }
        acc ^= 46919u;
        acc += (n + 1097u) ^ seed_;
        acc += (n + 1018u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1914u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 24u; }
        if ((n & 7u) == 4u) { acc ^= 940u; }
        if ((n & 7u) == 2u) { acc ^= 1785u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 863u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 820u; }
        acc += (n + 2725u) ^ seed_;
        acc += (n + 1770u) ^ seed_;
        acc ^= 15055u;
        acc ^= 12780u;
        if ((n & 7u) == 3u) { acc ^= 1333u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2390u; }
        acc += (n + 1248u) ^ seed_;
        if ((n & 7u) == 0u) { acc ^= 859u; }
        acc ^= 10819u;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1897u; }
        if ((n & 7u) == 2u) { acc ^= 2943u; }
        acc ^= 42686u;
        acc += (n + 1185u) ^ seed_;
        if ((n & 7u) == 4u) { acc ^= 1842u; }
        acc ^= 5964u;
        acc ^= 47717u;
        acc += (n + 1994u) ^ seed_;
        if ((n & 7u) == 0u) { acc ^= 589u; }
        acc += (n + 790u) ^ seed_;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 910u; }
        if ((n & 7u) == 5u) { acc ^= 2121u; }
        if ((n & 7u) == 3u) { acc ^= 2388u; }
        acc ^= 33405u;
        if ((n & 7u) == 6u) { acc ^= 2441u; }
        acc += (n + 2003u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1947u; }
        if ((n & 7u) == 4u) { acc ^= 231u; }
        if ((n & 7u) == 0u) { acc ^= 1259u; }
        if ((n & 7u) == 1u) { acc ^= 667u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 747u; }
        acc += (n + 2146u) ^ seed_;
        acc ^= 35906u;
        acc += (n + 1809u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1761u; }
        if ((n & 7u) == 3u) { acc ^= 1412u; }
        acc += (n + 2503u) ^ seed_;
        acc += (n + 810u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 1412u; }
        if ((n & 7u) == 5u) { acc ^= 2589u; }
        acc ^= 23501u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2785u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1158u; }
        acc ^= 6393u;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 1030u; }
        if ((n & 7u) == 0u) { acc ^= 2105u; }
        if ((n & 7u) == 6u) { acc ^= 1709u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2410u; }
        if ((n & 7u) == 5u) { acc ^= 682u; }
        acc ^= 38624u;
        acc += (n + 2066u) ^ seed_;
        acc += (n + 290u) ^ seed_;
        acc += (n + 1320u) ^ seed_;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2553u; }
        acc ^= 14951u;
        acc += (n + 592u) ^ seed_;
        acc += (n + 1483u) ^ seed_;
        acc ^= 4586u;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2384u; }
        if ((n & 7u) == 6u) { acc ^= 2530u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2417u; }
        acc ^= 54702u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1520u; }
        acc += (n + 176u) ^ seed_;
        acc ^= 23788u;
        if ((n & 7u) == 4u) { acc ^= 2842u; }
        acc ^= 30199u;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 420u; }
        if ((n & 7u) == 4u) { acc ^= 2504u; }
        acc += (n + 297u) ^ seed_;
        return acc;
    }
 private:
    unsigned seed_;
};
template <int K31>
unsigned mem_shader_slot_501e_0005(unsigned n) {
    unsigned acc = static_cast<unsigned>(K31) + 59u;
    acc += (n + 2390u) ^ 135u;
    acc ^= 64411u;
    if ((n & 2u) == 0u) { acc += 3920u; } else { acc ^= 53u; }
    if ((n & 1u) == 0u) { acc += 1225u; } else { acc ^= 53u; }
    acc ^= 13893u;
    acc += (n + 768u) ^ 80u;
    acc ^= 52264u;
    acc ^= 31471u;
    acc += (n + 3149u) ^ 111u;
    if ((n & 2u) == 0u) { acc += 1237u; } else { acc ^= 142u; }
    if ((n & 4u) == 0u) { acc += 1318u; } else { acc ^= 113u; }
    if ((n & 1u) == 0u) { acc += 3055u; } else { acc ^= 94u; }
    acc += (n + 773u) ^ 166u;
    acc += (n + 3415u) ^ 222u;
    acc += (n + 3885u) ^ 155u;
    /* step 48af */ acc = (acc << 1) ^ 125u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1410u; }
    /* step 8b90 */ acc = (acc << 1) ^ 1096u;
    acc ^= 53406u;
    acc ^= 15310u;
    /* step 7ea6 */ acc = (acc << 1) ^ 3066u;
    acc += (n + 3979u) ^ 58u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 2696u; }
    acc ^= 33678u;
    if ((n & 1u) == 0u) { acc += 2913u; } else { acc ^= 221u; }
    /* step 8cfe */ acc = (acc << 1) ^ 1368u;
    acc += (n + 2111u) ^ 220u;
    /* step 4108 */ acc = (acc << 1) ^ 1239u;
    /* step c652 */ acc = (acc << 1) ^ 1791u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 3362u; }
    acc ^= 53135u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 491u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1455u; }
    acc += (n + 948u) ^ 176u;
    acc += (n + 2993u) ^ 43u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 782u; }
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 1168u; }
    if ((n & 4u) == 0u) { acc += 3990u; } else { acc ^= 16u; }
    acc ^= 56905u;
    acc += (n + 3583u) ^ 197u;
    /* step f14d */ acc = (acc << 1) ^ 2078u;
    if ((n & 2u) == 0u) { acc += 417u; } else { acc ^= 181u; }
    acc += (n + 2628u) ^ 173u;
    acc += (n + 3132u) ^ 190u;
    /* step 59a2 */ acc = (acc << 1) ^ 791u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2878u; }
    /* step 28ae */ acc = (acc << 1) ^ 2449u;
    acc ^= 24958u;
    if ((n & 4u) == 4u) { acc += 381u; } else { acc ^= 156u; }
    /* step 98ca */ acc = (acc << 1) ^ 3416u;
    /* step 8b1d */ acc = (acc << 1) ^ 1593u;
    acc += (n + 3764u) ^ 235u;
    acc += (n + 1930u) ^ 127u;
    acc += (n + 3040u) ^ 6u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 218u; }
    acc ^= 17511u;
    /* step 69c2 */ acc = (acc << 1) ^ 348u;
    acc ^= 50737u;
    acc ^= 40242u;
    if ((n & 8u) == 8u) { acc += 2478u; } else { acc ^= 78u; }
    acc += (n + 485u) ^ 200u;
    acc += (n + 1856u) ^ 216u;
    if ((n & 2u) == 2u) { acc += 2382u; } else { acc ^= 248u; }
    acc ^= 10420u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3480u; }
    if ((n & 4u) == 0u) { acc += 2003u; } else { acc ^= 137u; }
    acc ^= 51621u;
    if ((n & 4u) == 0u) { acc += 1342u; } else { acc ^= 101u; }
    if ((n & 4u) == 4u) { acc += 1240u; } else { acc ^= 223u; }
    acc ^= 34471u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3224u; }
    acc += (n + 3773u) ^ 142u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 2042u; }
    if ((n & 8u) == 8u) { acc += 3627u; } else { acc ^= 213u; }
    /* step 401e */ acc = (acc << 1) ^ 353u;
    /* step db3a */ acc = (acc << 1) ^ 1844u;
    if ((n & 4u) == 0u) { acc += 683u; } else { acc ^= 195u; }
    /* step a3c9 */ acc = (acc << 1) ^ 3704u;
    if ((n & 2u) == 0u) { acc += 2999u; } else { acc ^= 85u; }
    acc += (n + 911u) ^ 75u;
    if ((n & 4u) == 4u) { acc += 3588u; } else { acc ^= 11u; }
    if ((n & 1u) == 0u) { acc += 3671u; } else { acc ^= 198u; }
    /* step 36cf */ acc = (acc << 1) ^ 733u;
    acc ^= 29941u;
    /* step 3fe9 */ acc = (acc << 1) ^ 2183u;
    acc ^= 39877u;
    acc += (n + 1201u) ^ 106u;
    acc += (n + 3198u) ^ 14u;
    acc += (n + 2152u) ^ 222u;
    acc ^= 53201u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 2820u; }
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 3012u; }
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 2139u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 2334u; }
    acc += (n + 1178u) ^ 170u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1427u; }
    acc += (n + 3281u) ^ 69u;
    /* step e0f8 */ acc = (acc << 1) ^ 2974u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 982u; }
    if ((n & 8u) == 0u) { acc += 3425u; } else { acc ^= 215u; }
    if ((n & 2u) == 2u) { acc += 3395u; } else { acc ^= 89u; }
    /* step 7122 */ acc = (acc << 1) ^ 1631u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 3258u; }
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 1038u; }
    /* step 167b */ acc = (acc << 1) ^ 1980u;
    acc += (n + 432u) ^ 107u;
    /* step 16ac */ acc = (acc << 1) ^ 1247u;
    if ((n & 4u) == 4u) { acc += 2284u; } else { acc ^= 86u; }
    if ((n & 8u) == 8u) { acc += 1388u; } else { acc ^= 179u; }
    acc ^= 11396u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 1339u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 2060u; }
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 2239u; }
    /* step ec6f */ acc = (acc << 1) ^ 1256u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3416u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 2505u; }
    if ((n & 4u) == 4u) { acc += 1250u; } else { acc ^= 179u; }
    if ((n & 2u) == 2u) { acc += 2962u; } else { acc ^= 99u; }
    /* step 4ada */ acc = (acc << 1) ^ 293u;
    acc += (n + 3129u) ^ 170u;
    if ((n & 4u) == 4u) { acc += 515u; } else { acc ^= 27u; }
    if ((n & 1u) == 1u) { acc += 2381u; } else { acc ^= 159u; }
    acc += (n + 550u) ^ 16u;
    /* step bae9 */ acc = (acc << 1) ^ 2420u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 267u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 2446u; }
    acc += (n + 3748u) ^ 127u;
    acc += (n + 42u) ^ 80u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3417u; }
    /* step d9b1 */ acc = (acc << 1) ^ 3119u;
    /* step e45b */ acc = (acc << 1) ^ 1723u;
    acc ^= 2509u;
    acc += (n + 3915u) ^ 94u;
    acc += (n + 1030u) ^ 216u;
    acc += (n + 3923u) ^ 232u;
    /* step fa23 */ acc = (acc << 1) ^ 786u;
    /* step 9740 */ acc = (acc << 1) ^ 1737u;
    acc += (n + 3557u) ^ 191u;
    acc += (n + 308u) ^ 177u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 3900u; }
    if ((n & 8u) == 0u) { acc += 3451u; } else { acc ^= 177u; }
    /* step bd50 */ acc = (acc << 1) ^ 2301u;
    if ((n & 1u) == 0u) { acc += 1990u; } else { acc ^= 222u; }
    acc ^= 15315u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 3708u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1902u; }
    return acc;
}
class mem_shader_slot_501e_0006 {
 public:
    explicit mem_shader_slot_501e_0006(unsigned seed) : seed_(seed) {}
    unsigned fold(unsigned n) const {
        unsigned acc = seed_ ^ 932u;
        acc += (n + 1049u) ^ seed_;
        acc ^= 13532u;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2175u; }
        acc += (n + 1695u) ^ seed_;
        acc += (n + 2181u) ^ seed_;
        acc ^= 54181u;
        acc += (n + 645u) ^ seed_;
        acc += (n + 1179u) ^ seed_;
        acc += (n + 2828u) ^ seed_;
        acc ^= 48842u;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 2560u; }
        acc ^= 13466u;
        acc ^= 4243u;
        acc ^= 47576u;
        if ((n & 7u) == 5u) { acc ^= 2801u; }
        acc += (n + 2042u) ^ seed_;
        acc += (n + 936u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 594u; }
        acc ^= 1231u;
        acc ^= 29144u;
        acc += (n + 1655u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 334u; }
        acc += (n + 168u) ^ seed_;
        acc += (n + 1115u) ^ seed_;
        acc ^= 1067u;
        acc += (n + 2704u) ^ seed_;
        acc += (n + 2882u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2773u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 109u; }
        acc ^= 52577u;
        if ((n & 7u) == 6u) { acc ^= 267u; }
        acc += (n + 1817u) ^ seed_;
        acc ^= 58962u;
        acc ^= 38626u;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2821u; }
        acc += (n + 310u) ^ seed_;
        acc ^= 39225u;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 430u; }
        acc ^= 32538u;
        if ((n & 7u) == 1u) { acc ^= 2913u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 320u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1461u; }
        acc += (n + 1724u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 145u; }
        acc += (n + 2194u) ^ seed_;
        if ((n & 7u) == 2u) { acc ^= 1861u; }
        if ((n & 7u) == 0u) { acc ^= 1838u; }
        acc ^= 18813u;
        acc += (n + 1314u) ^ seed_;
        if ((n & 7u) == 0u) { acc ^= 2626u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2911u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1737u; }
        if ((n & 7u) == 5u) { acc ^= 403u; }
        acc += (n + 2406u) ^ seed_;
        acc += (n + 2215u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 499u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1476u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1545u; }
        acc ^= 62171u;
        if ((n & 7u) == 1u) { acc ^= 1067u; }
        if ((n & 7u) == 6u) { acc ^= 2670u; }
        acc ^= 62830u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1940u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2321u; }
        if ((n & 7u) == 1u) { acc ^= 640u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 755u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 565u; }
        if ((n & 7u) == 6u) { acc ^= 1632u; }
        acc ^= 47972u;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 505u; }
        acc += (n + 972u) ^ seed_;
        acc += (n + 1575u) ^ seed_;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2118u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2699u; }
        if ((n & 7u) == 5u) { acc ^= 631u; }
        acc ^= 36234u;
        acc ^= 25072u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2167u; }
        acc ^= 19036u;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 2224u; }
        acc += (n + 2729u) ^ seed_;
        acc += (n + 2910u) ^ seed_;
        acc += (n + 1818u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 2945u; }
        acc ^= 11139u;
        acc ^= 10490u;
        acc += (n + 827u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1620u; }
        acc ^= 38256u;
        if ((n & 7u) == 2u) { acc ^= 961u; }
        if ((n & 7u) == 1u) { acc ^= 599u; }
        acc += (n + 2461u) ^ seed_;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1739u; }
        acc ^= 18922u;
        acc += (n + 1560u) ^ seed_;
        acc ^= 267u;
        if ((n & 7u) == 5u) { acc ^= 454u; }
        acc ^= 22094u;
        if ((n & 7u) == 0u) { acc ^= 1891u; }
        if ((n & 7u) == 2u) { acc ^= 2674u; }
        acc ^= 24953u;
        acc ^= 62737u;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 372u; }
        acc ^= 9697u;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 546u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1123u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 206u; }
        acc += (n + 1755u) ^ seed_;
        acc += (n + 2474u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2198u; }
        acc += (n + 2022u) ^ seed_;
        acc += (n + 2100u) ^ seed_;
        acc ^= 6485u;
        acc ^= 25694u;
        if ((n & 7u) == 4u) { acc ^= 2219u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2932u; }
        acc ^= 23360u;
        if ((n & 7u) == 0u) { acc ^= 1071u; }
        acc += (n + 707u) ^ seed_;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2008u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1312u; }
        acc ^= 28966u;
        acc ^= 15299u;
        acc += (n + 2442u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 981u; }
        acc += (n + 2306u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 701u; }
        acc += (n + 2045u) ^ seed_;
        acc ^= 51703u;
        acc ^= 2526u;
        acc += (n + 2436u) ^ seed_;
        acc += (n + 2360u) ^ seed_;
        acc += (n + 2892u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2110u; }
        acc += (n + 2264u) ^ seed_;
        acc += (n + 2617u) ^ seed_;
        acc += (n + 160u) ^ seed_;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2843u; }
        acc += (n + 1948u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 337u; }
        acc ^= 27604u;
        if ((n & 7u) == 0u) { acc ^= 269u; }
        acc ^= 38361u;
        acc ^= 6045u;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 643u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1579u; }
        acc += (n + 1658u) ^ seed_;
        acc ^= 54318u;
        acc ^= 11012u;
        acc += (n + 613u) ^ seed_;
        acc ^= 684u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1674u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2409u; }
        acc ^= 56086u;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1448u; }
        if ((n & 7u) == 0u) { acc ^= 1931u; }
        acc += (n + 2867u) ^ seed_;
        acc ^= 46621u;
        if ((n & 7u) == 5u) { acc ^= 677u; }
        acc += (n + 2847u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 688u; }
        acc += (n + 1860u) ^ seed_;
        acc += (n + 2024u) ^ seed_;
        acc ^= 13210u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 361u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1437u; }
        acc += (n + 714u) ^ seed_;
        acc += (n + 2546u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1872u; }
        if ((n & 7u) == 5u) { acc ^= 38u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1145u; }
        acc += (n + 2096u) ^ seed_;
        acc ^= 29062u;
        acc += (n + 1913u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 609u; }
        acc += (n + 2013u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 2938u; }
        acc ^= 28299u;
        if ((n & 7u) == 1u) { acc ^= 921u; }
        if ((n & 7u) == 6u) { acc ^= 1126u; }
        acc += (n + 953u) ^ seed_;
        if ((n & 7u) == 2u) { acc ^= 491u; }
        return acc;
    }
 private:
    unsigned seed_;
};
template <int K235>
unsigned mem_shader_slot_501e_0007(unsigned n) {
    unsigned acc = static_cast<unsigned>(K235) + 62u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 100u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 39u; }
    acc += (n + 688u) ^ 60u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1963u; }
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 3907u; }
    if ((n & 1u) == 0u) { acc += 1905u; } else { acc ^= 139u; }
    if ((n & 8u) == 0u) { acc += 3095u; } else { acc ^= 23u; }
    acc += (n + 2280u) ^ 172u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 2504u; }
    acc ^= 6667u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 3999u; }
    /* step 8db2 */ acc = (acc << 1) ^ 2257u;
    acc ^= 52646u;
    acc ^= 25221u;
    if ((n & 4u) == 4u) { acc += 1175u; } else { acc ^= 114u; }
    acc ^= 14110u;
    acc ^= 15090u;
    acc ^= 31706u;
    acc += (n + 2535u) ^ 207u;
    acc ^= 23455u;
    acc += (n + 521u) ^ 25u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 2308u; }
    if ((n & 1u) == 1u) { acc += 3998u; } else { acc ^= 6u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 2033u; }
    /* step b4ad */ acc = (acc << 1) ^ 68u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2701u; }
    acc += (n + 3876u) ^ 185u;
    acc ^= 37217u;
    acc += (n + 2865u) ^ 53u;
    acc += (n + 1498u) ^ 217u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 2946u; }
    acc ^= 30073u;
    acc ^= 8715u;
    acc += (n + 3013u) ^ 98u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 3442u; }
    /* step 20cf */ acc = (acc << 1) ^ 3392u;
    acc += (n + 2134u) ^ 100u;
    acc ^= 11512u;
    /* step 3e17 */ acc = (acc << 1) ^ 1877u;
    /* step e06b */ acc = (acc << 1) ^ 2631u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 565u; }
    acc += (n + 2644u) ^ 82u;
    /* step be2f */ acc = (acc << 1) ^ 3079u;
    acc += (n + 317u) ^ 230u;
    if ((n & 8u) == 8u) { acc += 2493u; } else { acc ^= 81u; }
    acc ^= 36473u;
    acc ^= 29964u;
    acc ^= 36794u;
    if ((n & 1u) == 0u) { acc += 3685u; } else { acc ^= 81u; }
    if ((n & 8u) == 0u) { acc += 638u; } else { acc ^= 172u; }
    acc ^= 55954u;
    if ((n & 1u) == 1u) { acc += 910u; } else { acc ^= 237u; }
    /* step 48bc */ acc = (acc << 1) ^ 3314u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1249u; }
    acc ^= 33626u;
    if ((n & 4u) == 4u) { acc += 2809u; } else { acc ^= 167u; }
    acc += (n + 3128u) ^ 188u;
    if ((n & 2u) == 0u) { acc += 943u; } else { acc ^= 174u; }
    acc ^= 51666u;
    /* step 949f */ acc = (acc << 1) ^ 1312u;
    if ((n & 4u) == 0u) { acc += 3044u; } else { acc ^= 47u; }
    acc += (n + 738u) ^ 212u;
    acc += (n + 609u) ^ 1u;
    /* step ea90 */ acc = (acc << 1) ^ 1761u;
    acc ^= 18179u;
    /* step 94a3 */ acc = (acc << 1) ^ 595u;
    acc ^= 10435u;
    acc += (n + 2903u) ^ 238u;
    acc += (n + 3895u) ^ 153u;
    acc ^= 8246u;
    if ((n & 1u) == 0u) { acc += 3935u; } else { acc ^= 17u; }
    acc ^= 9219u;
    acc ^= 9270u;
    acc ^= 5287u;
    if ((n & 1u) == 0u) { acc += 2607u; } else { acc ^= 246u; }
    /* step f689 */ acc = (acc << 1) ^ 1330u;
    if ((n & 2u) == 0u) { acc += 1434u; } else { acc ^= 84u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 1880u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 1817u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 3540u; }
    if ((n & 8u) == 8u) { acc += 3151u; } else { acc ^= 194u; }
    /* step 96f0 */ acc = (acc << 1) ^ 3154u;
    acc += (n + 943u) ^ 237u;
    acc += (n + 3764u) ^ 7u;
    if ((n & 2u) == 2u) { acc += 2980u; } else { acc ^= 63u; }
    /* step c8e5 */ acc = (acc << 1) ^ 158u;
    /* step 4702 */ acc = (acc << 1) ^ 2093u;
    /* step 31bf */ acc = (acc << 1) ^ 2822u;
    if ((n & 8u) == 8u) { acc += 612u; } else { acc ^= 174u; }
    /* step a5bc */ acc = (acc << 1) ^ 1509u;
    acc ^= 13312u;
    acc ^= 39308u;
    acc ^= 15448u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3012u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 950u; }
    if ((n & 1u) == 0u) { acc += 1586u; } else { acc ^= 225u; }
    acc += (n + 3812u) ^ 26u;
    acc ^= 48418u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 3214u; }
    /* step ed41 */ acc = (acc << 1) ^ 1337u;
    if ((n & 2u) == 2u) { acc += 961u; } else { acc ^= 210u; }
    if ((n & 1u) == 1u) { acc += 1515u; } else { acc ^= 212u; }
    acc += (n + 3967u) ^ 42u;
    acc ^= 53880u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 664u; }
    /* step 7caa */ acc = (acc << 1) ^ 660u;
    acc ^= 4129u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 651u; }
    if ((n & 8u) == 0u) { acc += 624u; } else { acc ^= 243u; }
    acc ^= 4221u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 2920u; }
    acc ^= 24774u;
    acc ^= 20747u;
    if ((n & 1u) == 1u) { acc += 2677u; } else { acc ^= 157u; }
    acc ^= 62738u;
    if ((n & 2u) == 0u) { acc += 3326u; } else { acc ^= 220u; }
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 1125u; }
    if ((n & 4u) == 4u) { acc += 1401u; } else { acc ^= 19u; }
    acc ^= 33839u;
    acc ^= 65054u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3354u; }
    acc ^= 10697u;
    acc ^= 40918u;
    acc ^= 28847u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 3404u; }
    acc ^= 3754u;
    acc ^= 26031u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 2378u; }
    /* step 1669 */ acc = (acc << 1) ^ 1586u;
    acc ^= 29471u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 1590u; }
    acc ^= 58969u;
    acc += (n + 3627u) ^ 231u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 143u; }
    acc ^= 18953u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3839u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 1094u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 2603u; }
    acc += (n + 9u) ^ 244u;
    if ((n & 4u) == 0u) { acc += 754u; } else { acc ^= 159u; }
    acc ^= 43537u;
    /* step f759 */ acc = (acc << 1) ^ 3809u;
    if ((n & 4u) == 0u) { acc += 654u; } else { acc ^= 21u; }
    /* step 81e8 */ acc = (acc << 1) ^ 629u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 3990u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1103u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 2240u; }
    acc += (n + 3637u) ^ 217u;
    acc += (n + 1718u) ^ 239u;
    acc ^= 35341u;
    acc ^= 56462u;
    acc += (n + 2255u) ^ 51u;
    if ((n & 8u) == 0u) { acc += 1555u; } else { acc ^= 147u; }
    acc += (n + 361u) ^ 185u;
    acc ^= 17831u;
    acc += (n + 2685u) ^ 82u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 1824u; }
    if ((n & 4u) == 4u) { acc += 3286u; } else { acc ^= 203u; }
    acc ^= 31350u;
    acc ^= 3930u;
    acc += (n + 2319u) ^ 157u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 748u; }
    /* step 27ce */ acc = (acc << 1) ^ 2329u;
    acc += (n + 2492u) ^ 7u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 1251u; }
    if ((n & 1u) == 0u) { acc += 2258u; } else { acc ^= 2u; }
    return acc;
}
class mem_shader_slot_501e_0008 {
 public:
    explicit mem_shader_slot_501e_0008(unsigned seed) : seed_(seed) {}
    unsigned fold(unsigned n) const {
        unsigned acc = seed_ ^ 47u;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2107u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2763u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1792u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 40u; }
        acc += (n + 1217u) ^ seed_;
        acc += (n + 1729u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 2442u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2250u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 480u; }
        acc ^= 57339u;
        acc += (n + 481u) ^ seed_;
        acc += (n + 1475u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 348u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 198u; }
        acc += (n + 2139u) ^ seed_;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2230u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 310u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 1317u; }
        if ((n & 7u) == 3u) { acc ^= 72u; }
        acc += (n + 307u) ^ seed_;
        acc += (n + 659u) ^ seed_;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2149u; }
        acc += (n + 2088u) ^ seed_;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1851u; }
        acc += (n + 1362u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 2357u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2927u; }
        acc += (n + 597u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 2011u; }
        if ((n & 7u) == 2u) { acc ^= 639u; }
        acc ^= 36802u;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2263u; }
        if ((n & 7u) == 0u) { acc ^= 2977u; }
        acc ^= 40841u;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1089u; }
        acc ^= 31132u;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 998u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1733u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1259u; }
        acc ^= 61960u;
        if ((n & 7u) == 5u) { acc ^= 799u; }
        acc ^= 4764u;
        acc += (n + 1237u) ^ seed_;
        acc += (n + 2967u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 1732u; }
        if ((n & 7u) == 4u) { acc ^= 689u; }
        acc += (n + 2088u) ^ seed_;
        acc += (n + 2438u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 48u; }
        acc += (n + 1785u) ^ seed_;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2834u; }
        acc ^= 8061u;
        acc += (n + 757u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 242u; }
        if ((n & 7u) == 6u) { acc ^= 2215u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2014u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1301u; }
        acc ^= 19877u;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 216u; }
        if ((n & 7u) == 3u) { acc ^= 1127u; }
        if ((n & 7u) == 6u) { acc ^= 1481u; }
        acc ^= 34339u;
        if ((n & 7u) == 4u) { acc ^= 2841u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2884u; }
        acc += (n + 1304u) ^ seed_;
        acc ^= 26553u;
        if ((n & 7u) == 0u) { acc ^= 415u; }
        acc += (n + 951u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 2353u; }
        if ((n & 7u) == 4u) { acc ^= 1113u; }
        if ((n & 7u) == 5u) { acc ^= 1515u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2022u; }
        if ((n & 7u) == 1u) { acc ^= 450u; }
        if ((n & 7u) == 3u) { acc ^= 812u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1845u; }
        if ((n & 7u) == 2u) { acc ^= 1073u; }
        acc ^= 38374u;
        acc ^= 34983u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1032u; }
        acc ^= 11427u;
        if ((n & 7u) == 5u) { acc ^= 599u; }
        if ((n & 7u) == 6u) { acc ^= 597u; }
        acc += (n + 2953u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 2974u; }
        if ((n & 7u) == 0u) { acc ^= 2665u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2439u; }
        acc += (n + 733u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2576u; }
        acc += (n + 2357u) ^ seed_;
        if ((n & 7u) == 4u) { acc ^= 2567u; }
        acc ^= 48110u;
        if ((n & 7u) == 4u) { acc ^= 845u; }
        acc += (n + 2522u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 2245u; }
        acc += (n + 2135u) ^ seed_;
        acc += (n + 2167u) ^ seed_;
        acc ^= 52615u;
        if ((n & 7u) == 4u) { acc ^= 1322u; }
        if ((n & 7u) == 6u) { acc ^= 426u; }
        if ((n & 7u) == 0u) { acc ^= 2531u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 391u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1709u; }
        acc += (n + 2208u) ^ seed_;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 225u; }
        acc ^= 30353u;
        acc ^= 44170u;
        if ((n & 7u) == 1u) { acc ^= 904u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1559u; }
        acc ^= 10564u;
        acc += (n + 2004u) ^ seed_;
        acc ^= 56575u;
        if ((n & 7u) == 1u) { acc ^= 2819u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2523u; }
        acc ^= 52218u;
        acc ^= 26973u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1220u; }
        acc ^= 14363u;
        if ((n & 7u) == 4u) { acc ^= 2991u; }
        acc ^= 43287u;
        acc += (n + 1957u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2268u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1352u; }
        if ((n & 7u) == 1u) { acc ^= 2918u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 913u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 345u; }
        if ((n & 7u) == 3u) { acc ^= 2235u; }
        acc ^= 41752u;
        acc += (n + 247u) ^ seed_;
        acc += (n + 2376u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 34u; }
        acc += (n + 425u) ^ seed_;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1087u; }
        if ((n & 7u) == 4u) { acc ^= 2128u; }
        if ((n & 7u) == 6u) { acc ^= 666u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2434u; }
        acc += (n + 2086u) ^ seed_;
        acc += (n + 946u) ^ seed_;
        acc += (n + 1324u) ^ seed_;
        if ((n & 7u) == 4u) { acc ^= 1913u; }
        if ((n & 7u) == 6u) { acc ^= 1433u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1420u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 113u; }
        acc ^= 25773u;
        if ((n & 7u) == 3u) { acc ^= 2278u; }
        acc ^= 20716u;
        if ((n & 7u) == 6u) { acc ^= 2980u; }
        if ((n & 7u) == 2u) { acc ^= 2050u; }
        acc ^= 6185u;
        acc += (n + 1555u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 2109u; }
        if ((n & 7u) == 2u) { acc ^= 573u; }
        acc += (n + 2130u) ^ seed_;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1294u; }
        acc ^= 8741u;
        acc += (n + 26u) ^ seed_;
        if ((n & 7u) == 2u) { acc ^= 1344u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 378u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 339u; }
        if ((n & 7u) == 6u) { acc ^= 613u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 490u; }
        acc ^= 10545u;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2585u; }
        if ((n & 7u) == 2u) { acc ^= 454u; }
        acc ^= 54767u;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 228u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1533u; }
        acc += (n + 1705u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2003u; }
        acc += (n + 2262u) ^ seed_;
        acc += (n + 1718u) ^ seed_;
        acc += (n + 2930u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 536u; }
        acc += (n + 2965u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 2083u; }
        if ((n & 7u) == 3u) { acc ^= 322u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1380u; }
        acc += (n + 2040u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 712u; }
        if ((n & 7u) == 5u) { acc ^= 1757u; }
        if ((n & 7u) == 1u) { acc ^= 307u; }
        if ((n & 7u) == 3u) { acc ^= 666u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1267u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2230u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2209u; }
        acc ^= 56769u;
        if ((n & 7u) == 0u) { acc ^= 821u; }
        if ((n & 7u) == 3u) { acc ^= 100u; }
        acc += (n + 2862u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 2959u; }
        acc += (n + 342u) ^ seed_;
        acc ^= 40369u;
        acc += (n + 1177u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2192u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 1271u; }
        if ((n & 7u) == 4u) { acc ^= 1488u; }
        if ((n & 7u) == 3u) { acc ^= 222u; }
        if ((n & 7u) == 1u) { acc ^= 1787u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 711u; }
        if ((n & 7u) == 2u) { acc ^= 955u; }
        acc += (n + 775u) ^ seed_;
        acc ^= 8304u;
        acc += (n + 398u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 943u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1386u; }
        acc += (n + 661u) ^ seed_;
        acc ^= 38492u;
        if ((n & 7u) == 2u) { acc ^= 180u; }
        acc += (n + 459u) ^ seed_;
        acc += (n + 2537u) ^ seed_;
        if ((n & 7u) == 4u) { acc ^= 2138u; }
        acc ^= 3715u;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 1892u; }
        acc += (n + 2265u) ^ seed_;
        if ((n & 7u) == 0u) { acc ^= 105u; }
        acc ^= 4325u;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 1209u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 215u; }
        acc += (n + 1704u) ^ seed_;
        acc += (n + 128u) ^ seed_;
        acc += (n + 733u) ^ seed_;
        acc ^= 51096u;
        acc += (n + 2739u) ^ seed_;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2352u; }
        acc += (n + 202u) ^ seed_;
        acc += (n + 2663u) ^ seed_;
        if ((n & 7u) == 4u) { acc ^= 2270u; }
        acc ^= 6440u;
        acc ^= 49712u;
        acc += (n + 690u) ^ seed_;
        acc ^= 9590u;
        acc += (n + 2953u) ^ seed_;
        acc += (n + 1522u) ^ seed_;
        acc ^= 37906u;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2181u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1736u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 11u; }
        return acc;
    }
 private:
    unsigned seed_;
};
class mem_shader_slot_501e_0009 {
 public:
    explicit mem_shader_slot_501e_0009(unsigned seed) : seed_(seed) {}
    unsigned fold(unsigned n) const {
        unsigned acc = seed_ ^ 888u;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 115u; }
        acc += (n + 2948u) ^ seed_;
        if ((n & 7u) == 2u) { acc ^= 1317u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1829u; }
        if ((n & 7u) == 2u) { acc ^= 124u; }
        if ((n & 7u) == 1u) { acc ^= 2415u; }
        if ((n & 7u) == 0u) { acc ^= 2877u; }
        if ((n & 7u) == 2u) { acc ^= 2004u; }
        if ((n & 7u) == 1u) { acc ^= 2577u; }
        acc ^= 29193u;
        if ((n & 7u) == 5u) { acc ^= 894u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2983u; }
        acc += (n + 2872u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 603u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2753u; }
        if ((n & 7u) == 3u) { acc ^= 2325u; }
        acc += (n + 715u) ^ seed_;
        acc ^= 37721u;
        acc += (n + 1484u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1837u; }
        acc ^= 61328u;
        acc += (n + 807u) ^ seed_;
        acc ^= 49799u;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1229u; }
        if ((n & 7u) == 0u) { acc ^= 67u; }
        acc += (n + 853u) ^ seed_;
        acc += (n + 2418u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 2540u; }
        acc ^= 45269u;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 1845u; }
        acc ^= 58411u;
        acc ^= 23126u;
        acc += (n + 1068u) ^ seed_;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1402u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2194u; }
        if ((n & 7u) == 3u) { acc ^= 845u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2678u; }
        if ((n & 7u) == 6u) { acc ^= 1050u; }
        acc ^= 23465u;
        if ((n & 7u) == 0u) { acc ^= 394u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2209u; }
        if ((n & 7u) == 6u) { acc ^= 804u; }
        if ((n & 7u) == 2u) { acc ^= 294u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 662u; }
        acc ^= 1188u;
        acc += (n + 547u) ^ seed_;
        acc ^= 28821u;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 100u; }
        acc += (n + 641u) ^ seed_;
        acc += (n + 106u) ^ seed_;
        if ((n & 7u) == 0u) { acc ^= 793u; }
        acc ^= 60558u;
        acc ^= 47043u;
        if ((n & 7u) == 4u) { acc ^= 1777u; }
        if ((n & 7u) == 1u) { acc ^= 2962u; }
        acc ^= 50026u;
        acc ^= 13600u;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 1623u; }
        acc += (n + 2287u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 1497u; }
        acc += (n + 1983u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2390u; }
        acc ^= 17818u;
        acc ^= 489u;
        acc += (n + 2429u) ^ seed_;
        acc += (n + 950u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1699u; }
        acc ^= 30046u;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1901u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1100u; }
        if ((n & 7u) == 6u) { acc ^= 2085u; }
        acc ^= 22150u;
        if ((n & 7u) == 6u) { acc ^= 2971u; }
        acc += (n + 56u) ^ seed_;
        acc += (n + 1621u) ^ seed_;
        acc += (n + 757u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 592u; }
        acc += (n + 1594u) ^ seed_;
        acc ^= 52778u;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2870u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2105u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2381u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2111u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1593u; }
        acc ^= 17711u;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2982u; }
        acc += (n + 1144u) ^ seed_;
        acc ^= 15587u;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 184u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 616u; }
        if ((n & 7u) == 1u) { acc ^= 1102u; }
        if ((n & 7u) == 1u) { acc ^= 1478u; }
        acc ^= 31904u;
        acc += (n + 182u) ^ seed_;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1370u; }
        acc ^= 50294u;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 591u; }
        if ((n & 7u) == 3u) { acc ^= 597u; }
        acc += (n + 2658u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1190u; }
        acc += (n + 179u) ^ seed_;
        acc += (n + 2325u) ^ seed_;
        acc ^= 5852u;
        acc ^= 51498u;
        acc += (n + 1891u) ^ seed_;
        acc ^= 34099u;
        if ((n & 7u) == 5u) { acc ^= 2041u; }
        acc ^= 62939u;
        if ((n & 7u) == 6u) { acc ^= 1604u; }
        acc += (n + 5u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2930u; }
        if ((n & 7u) == 1u) { acc ^= 1623u; }
        if ((n & 7u) == 4u) { acc ^= 1887u; }
        acc += (n + 79u) ^ seed_;
        acc ^= 65149u;
        if ((n & 7u) == 4u) { acc ^= 607u; }
        acc += (n + 2370u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 214u; }
        acc ^= 60818u;
        acc ^= 44695u;
        acc ^= 42260u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2754u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 599u; }
        acc += (n + 2260u) ^ seed_;
        acc += (n + 763u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 322u; }
        if ((n & 7u) == 6u) { acc ^= 1481u; }
        if ((n & 7u) == 1u) { acc ^= 568u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1706u; }
        acc ^= 15290u;
        acc += (n + 761u) ^ seed_;
        acc += (n + 2487u) ^ seed_;
        acc += (n + 2225u) ^ seed_;
        acc ^= 63979u;
        acc += (n + 2970u) ^ seed_;
        acc += (n + 2781u) ^ seed_;
        acc += (n + 2197u) ^ seed_;
        acc ^= 49830u;
        if ((n & 7u) == 1u) { acc ^= 2756u; }
        acc += (n + 1458u) ^ seed_;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2461u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1606u; }
        acc ^= 41631u;
        acc ^= 6168u;
        if ((n & 7u) == 5u) { acc ^= 1023u; }
        if ((n & 7u) == 5u) { acc ^= 2150u; }
        acc += (n + 1848u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 226u; }
        acc += (n + 601u) ^ seed_;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 848u; }
        if ((n & 7u) == 3u) { acc ^= 675u; }
        if ((n & 7u) == 1u) { acc ^= 2564u; }
        acc ^= 46016u;
        acc ^= 20199u;
        if ((n & 7u) == 5u) { acc ^= 2502u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 472u; }
        acc += (n + 2729u) ^ seed_;
        acc += (n + 1360u) ^ seed_;
        if ((n & 7u) == 0u) { acc ^= 429u; }
        if ((n & 7u) == 2u) { acc ^= 304u; }
        acc += (n + 2786u) ^ seed_;
        acc ^= 55374u;
        if ((n & 7u) == 3u) { acc ^= 2061u; }
        acc += (n + 140u) ^ seed_;
        acc ^= 3407u;
        if ((n & 7u) == 4u) { acc ^= 2774u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 535u; }
        acc ^= 7437u;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 782u; }
        acc += (n + 2134u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1451u; }
        acc += (n + 2751u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1606u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 2068u; }
        if ((n & 7u) == 3u) { acc ^= 37u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1250u; }
        if ((n & 7u) == 2u) { acc ^= 1602u; }
        acc ^= 555u;
        if ((n & 7u) == 0u) { acc ^= 790u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1697u; }
        if ((n & 7u) == 2u) { acc ^= 439u; }
        acc += (n + 1740u) ^ seed_;
        acc += (n + 1378u) ^ seed_;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 314u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1021u; }
        acc += (n + 1644u) ^ seed_;
        acc ^= 34151u;
        if ((n & 7u) == 1u) { acc ^= 557u; }
        acc += (n + 1194u) ^ seed_;
        acc ^= 37546u;
        acc ^= 48552u;
        acc ^= 29278u;
        acc ^= 55612u;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2641u; }
        if ((n & 7u) == 0u) { acc ^= 1971u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 582u; }
        acc ^= 28397u;
        acc += (n + 2968u) ^ seed_;
        acc += (n + 1402u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2706u; }
        if ((n & 7u) == 2u) { acc ^= 824u; }
        acc += (n + 2945u) ^ seed_;
        acc += (n + 1319u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2439u; }
        return acc;
    }
 private:
    unsigned seed_;
};
template <int K238>
unsigned mem_shader_slot_501e_000a(unsigned n) {
    unsigned acc = static_cast<unsigned>(K238) + 73u;
    /* step ac15 */ acc = (acc << 1) ^ 3913u;
    if ((n & 8u) == 8u) { acc += 1657u; } else { acc ^= 23u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 85u; }
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 918u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 958u; }
    acc ^= 3459u;
    acc += (n + 880u) ^ 180u;
    /* step e3d9 */ acc = (acc << 1) ^ 2220u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 2016u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 3291u; }
    acc ^= 34150u;
    /* step dfc5 */ acc = (acc << 1) ^ 2716u;
    /* step 272a */ acc = (acc << 1) ^ 2373u;
    if ((n & 1u) == 0u) { acc += 3998u; } else { acc ^= 132u; }
    acc ^= 64321u;
    if ((n & 1u) == 1u) { acc += 289u; } else { acc ^= 4u; }
    /* step fa78 */ acc = (acc << 1) ^ 3289u;
    if ((n & 1u) == 1u) { acc += 3414u; } else { acc ^= 75u; }
    /* step f3db */ acc = (acc << 1) ^ 98u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 667u; }
    acc += (n + 3065u) ^ 190u;
    acc += (n + 712u) ^ 177u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1195u; }
    if ((n & 8u) == 0u) { acc += 2506u; } else { acc ^= 110u; }
    /* step d727 */ acc = (acc << 1) ^ 3459u;
    /* step 2a90 */ acc = (acc << 1) ^ 1496u;
    /* step 37b5 */ acc = (acc << 1) ^ 2014u;
    acc ^= 21918u;
    acc += (n + 3440u) ^ 102u;
    if ((n & 1u) == 0u) { acc += 1674u; } else { acc ^= 61u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 463u; }
    acc += (n + 581u) ^ 142u;
    /* step 2096 */ acc = (acc << 1) ^ 2537u;
    if ((n & 4u) == 0u) { acc += 532u; } else { acc ^= 229u; }
    acc += (n + 3861u) ^ 144u;
    acc ^= 7878u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 523u; }
    /* step c1e9 */ acc = (acc << 1) ^ 1101u;
    acc ^= 144u;
    if ((n & 1u) == 1u) { acc += 2500u; } else { acc ^= 178u; }
    if ((n & 8u) == 0u) { acc += 1919u; } else { acc ^= 51u; }
    if ((n & 1u) == 0u) { acc += 1162u; } else { acc ^= 189u; }
    /* step 9c72 */ acc = (acc << 1) ^ 2689u;
    if ((n & 2u) == 2u) { acc += 83u; } else { acc ^= 115u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1379u; }
    if ((n & 4u) == 0u) { acc += 70u; } else { acc ^= 239u; }
    acc ^= 40074u;
    /* step 532a */ acc = (acc << 1) ^ 3698u;
    /* step 24c8 */ acc = (acc << 1) ^ 2440u;
    if ((n & 4u) == 4u) { acc += 1321u; } else { acc ^= 31u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 938u; }
    acc += (n + 2527u) ^ 190u;
    acc += (n + 3759u) ^ 173u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 654u; }
    acc ^= 20848u;
    if ((n & 8u) == 0u) { acc += 1273u; } else { acc ^= 88u; }
    if ((n & 8u) == 0u) { acc += 1294u; } else { acc ^= 2u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 2508u; }
    if ((n & 8u) == 8u) { acc += 1752u; } else { acc ^= 207u; }
    if ((n & 8u) == 8u) { acc += 2251u; } else { acc ^= 205u; }
    acc += (n + 3947u) ^ 49u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 314u; }
    if ((n & 4u) == 4u) { acc += 1985u; } else { acc ^= 218u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1662u; }
    acc += (n + 418u) ^ 121u;
    if ((n & 4u) == 0u) { acc += 2982u; } else { acc ^= 84u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 3982u; }
    if ((n & 4u) == 0u) { acc += 2289u; } else { acc ^= 140u; }
    if ((n & 2u) == 0u) { acc += 2361u; } else { acc ^= 56u; }
    /* step 01c7 */ acc = (acc << 1) ^ 2101u;
    if ((n & 1u) == 1u) { acc += 1160u; } else { acc ^= 198u; }
    if ((n & 2u) == 2u) { acc += 916u; } else { acc ^= 98u; }
    acc ^= 39735u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 3022u; }
    /* step 70ad */ acc = (acc << 1) ^ 2426u;
    acc += (n + 2585u) ^ 88u;
    acc ^= 7274u;
    if ((n & 2u) == 2u) { acc += 2281u; } else { acc ^= 44u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1070u; }
    /* step e162 */ acc = (acc << 1) ^ 3573u;
    if ((n & 8u) == 0u) { acc += 3254u; } else { acc ^= 33u; }
    acc ^= 54198u;
    acc += (n + 748u) ^ 112u;
    acc += (n + 1099u) ^ 187u;
    acc += (n + 80u) ^ 161u;
    /* step 3810 */ acc = (acc << 1) ^ 1342u;
    acc += (n + 2021u) ^ 234u;
    acc += (n + 1299u) ^ 81u;
    if ((n & 1u) == 1u) { acc += 1834u; } else { acc ^= 114u; }
    if ((n & 1u) == 1u) { acc += 39u; } else { acc ^= 109u; }
    acc += (n + 3815u) ^ 7u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3471u; }
    acc ^= 61482u;
    if ((n & 8u) == 8u) { acc += 308u; } else { acc ^= 242u; }
    /* step 4e7f */ acc = (acc << 1) ^ 1926u;
    acc ^= 59221u;
    acc ^= 57463u;
    acc += (n + 3453u) ^ 228u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 2383u; }
    acc += (n + 1625u) ^ 249u;
    acc += (n + 113u) ^ 240u;
    acc += (n + 2129u) ^ 218u;
    return acc;
}
static unsigned mem_shader_slot_501e_000b(unsigned n) {
    unsigned acc = 28098u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 3288u; }
    if ((n & 2u) == 0u) { acc += 1732u; } else { acc ^= 43u; }
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 460u; }
    if ((n & 1u) == 1u) { acc += 1233u; } else { acc ^= 92u; }
    acc ^= 19962u;
    acc ^= 37929u;
    acc += (n + 292u) ^ 128u;
    /* step bc72 */ acc = (acc << 1) ^ 3419u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 3301u; }
    acc += (n + 1172u) ^ 75u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2140u; }
    if ((n & 2u) == 0u) { acc += 3312u; } else { acc ^= 175u; }
    if ((n & 2u) == 0u) { acc += 356u; } else { acc ^= 250u; }
    /* step 33b1 */ acc = (acc << 1) ^ 112u;
    if ((n & 2u) == 2u) { acc += 2343u; } else { acc ^= 6u; }
    acc += (n + 1175u) ^ 86u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 2620u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 279u; }
    acc += (n + 3461u) ^ 171u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 3257u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3536u; }
    if ((n & 4u) == 4u) { acc += 3946u; } else { acc ^= 239u; }
    /* step a65d */ acc = (acc << 1) ^ 3331u;
    /* step 2994 */ acc = (acc << 1) ^ 404u;
    if ((n & 1u) == 0u) { acc += 804u; } else { acc ^= 52u; }
    acc ^= 42930u;
    if ((n & 4u) == 0u) { acc += 1749u; } else { acc ^= 148u; }
    /* step 4ce1 */ acc = (acc << 1) ^ 2980u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 1686u; }
    /* step 44e9 */ acc = (acc << 1) ^ 1205u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 1016u; }
    if ((n & 4u) == 0u) { acc += 2488u; } else { acc ^= 99u; }
    /* step ea3f */ acc = (acc << 1) ^ 131u;
    if ((n & 1u) == 1u) { acc += 2155u; } else { acc ^= 242u; }
    acc ^= 10493u;
    acc += (n + 60u) ^ 96u;
    acc ^= 8500u;
    if ((n & 8u) == 0u) { acc += 979u; } else { acc ^= 83u; }
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 2869u; }
    acc += (n + 401u) ^ 233u;
    acc ^= 45630u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1404u; }
    /* step 3f9d */ acc = (acc << 1) ^ 35u;
    acc += (n + 207u) ^ 74u;
    /* step 96fd */ acc = (acc << 1) ^ 3303u;
    acc += (n + 218u) ^ 170u;
    acc ^= 51637u;
    acc += (n + 2497u) ^ 138u;
    if ((n & 8u) == 0u) { acc += 309u; } else { acc ^= 131u; }
    acc ^= 28079u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2901u; }
    acc ^= 20511u;
    acc += (n + 2434u) ^ 222u;
    acc += (n + 246u) ^ 96u;
    if ((n & 1u) == 1u) { acc += 1063u; } else { acc ^= 153u; }
    if ((n & 1u) == 0u) { acc += 2127u; } else { acc ^= 71u; }
    /* step 728e */ acc = (acc << 1) ^ 702u;
    /* step 65e5 */ acc = (acc << 1) ^ 1058u;
    if ((n & 1u) == 0u) { acc += 2962u; } else { acc ^= 88u; }
    /* step 40ed */ acc = (acc << 1) ^ 640u;
    /* step 9b96 */ acc = (acc << 1) ^ 2903u;
    acc ^= 14076u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3866u; }
    /* step aa01 */ acc = (acc << 1) ^ 1769u;
    acc ^= 13770u;
    if ((n & 8u) == 0u) { acc += 1299u; } else { acc ^= 23u; }
    acc += (n + 876u) ^ 248u;
    acc += (n + 234u) ^ 238u;
    acc += (n + 1486u) ^ 94u;
    /* step 60eb */ acc = (acc << 1) ^ 280u;
    acc ^= 11917u;
    acc ^= 27376u;
    if ((n & 8u) == 8u) { acc += 708u; } else { acc ^= 95u; }
    /* step ce9e */ acc = (acc << 1) ^ 1005u;
    /* step 544b */ acc = (acc << 1) ^ 3619u;
    acc += (n + 2068u) ^ 9u;
    acc += (n + 1588u) ^ 2u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 2983u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1833u; }
    if ((n & 2u) == 0u) { acc += 3270u; } else { acc ^= 67u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 279u; }
    /* step 3886 */ acc = (acc << 1) ^ 1013u;
    acc += (n + 3965u) ^ 114u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 2159u; }
    acc += (n + 3480u) ^ 38u;
    if ((n & 4u) == 4u) { acc += 419u; } else { acc ^= 213u; }
    acc += (n + 3744u) ^ 175u;
    acc += (n + 1515u) ^ 65u;
    if ((n & 1u) == 1u) { acc += 3986u; } else { acc ^= 22u; }
    acc ^= 33197u;
    if ((n & 4u) == 0u) { acc += 1318u; } else { acc ^= 74u; }
    acc ^= 55827u;
    acc ^= 54876u;
    /* step 15cf */ acc = (acc << 1) ^ 1179u;
    acc ^= 28497u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3242u; }
    acc += (n + 861u) ^ 112u;
    acc ^= 51475u;
    acc += (n + 3872u) ^ 240u;
    if ((n & 4u) == 4u) { acc += 3798u; } else { acc ^= 123u; }
    acc += (n + 2445u) ^ 197u;
    /* step c19d */ acc = (acc << 1) ^ 2361u;
    acc ^= 56962u;
    if ((n & 2u) == 0u) { acc += 2255u; } else { acc ^= 124u; }
    acc ^= 61676u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 2060u; }
    acc ^= 20525u;
    if ((n & 4u) == 0u) { acc += 2831u; } else { acc ^= 204u; }
    acc ^= 52318u;
    acc ^= 54682u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 34u; }
    if ((n & 1u) == 1u) { acc += 66u; } else { acc ^= 15u; }
    if ((n & 2u) == 0u) { acc += 586u; } else { acc ^= 239u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 55u; }
    /* step 5123 */ acc = (acc << 1) ^ 3290u;
    if ((n & 4u) == 0u) { acc += 3254u; } else { acc ^= 231u; }
    acc ^= 47944u;
    acc += (n + 3668u) ^ 13u;
    acc += (n + 3898u) ^ 33u;
    acc += (n + 1797u) ^ 223u;
    acc ^= 35660u;
    if ((n & 4u) == 0u) { acc += 2654u; } else { acc ^= 95u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 2685u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 871u; }
    acc ^= 64372u;
    acc += (n + 231u) ^ 181u;
    acc ^= 38001u;
    if ((n & 2u) == 2u) { acc += 3059u; } else { acc ^= 162u; }
    if ((n & 2u) == 0u) { acc += 2651u; } else { acc ^= 132u; }
    acc ^= 19859u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1043u; }
    if ((n & 2u) == 0u) { acc += 1070u; } else { acc ^= 186u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 1384u; }
    acc ^= 63827u;
    /* step 330b */ acc = (acc << 1) ^ 3720u;
    /* step ac0a */ acc = (acc << 1) ^ 1973u;
    /* step 896a */ acc = (acc << 1) ^ 1428u;
    acc += (n + 3888u) ^ 164u;
    acc += (n + 2471u) ^ 78u;
    if ((n & 4u) == 4u) { acc += 1924u; } else { acc ^= 125u; }
    acc ^= 2015u;
    acc ^= 61607u;
    acc ^= 51841u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 1553u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 553u; }
    acc += (n + 3728u) ^ 210u;
    acc += (n + 2389u) ^ 3u;
    /* step bf84 */ acc = (acc << 1) ^ 425u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3961u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 1080u; }
    acc ^= 62927u;
    if ((n & 1u) == 0u) { acc += 2188u; } else { acc ^= 75u; }
    acc += (n + 3725u) ^ 54u;
    /* step ea42 */ acc = (acc << 1) ^ 1549u;
    acc ^= 6026u;
    acc += (n + 3239u) ^ 225u;
    acc ^= 44447u;
    acc ^= 36163u;
    /* step 63f1 */ acc = (acc << 1) ^ 790u;
    /* step f05b */ acc = (acc << 1) ^ 984u;
    if ((n & 1u) == 1u) { acc += 596u; } else { acc ^= 130u; }
    /* step bbe2 */ acc = (acc << 1) ^ 1602u;
    if ((n & 8u) == 0u) { acc += 396u; } else { acc ^= 82u; }
    acc += (n + 440u) ^ 52u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 2276u; }
    acc ^= 36384u;
    acc ^= 61957u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 1305u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1428u; }
    if ((n & 2u) == 2u) { acc += 3999u; } else { acc ^= 53u; }
    acc ^= 40210u;
    acc += (n + 1529u) ^ 152u;
    acc += (n + 3990u) ^ 105u;
    /* step 18e8 */ acc = (acc << 1) ^ 642u;
    /* step 204b */ acc = (acc << 1) ^ 143u;
    acc += (n + 713u) ^ 65u;
    /* step 96d2 */ acc = (acc << 1) ^ 849u;
    if ((n & 1u) == 0u) { acc += 516u; } else { acc ^= 34u; }
    acc += (n + 2546u) ^ 139u;
    acc += (n + 3769u) ^ 189u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1111u; }
    acc += (n + 3477u) ^ 54u;
    /* step a3c3 */ acc = (acc << 1) ^ 3812u;
    acc ^= 18960u;
    /* step 9edb */ acc = (acc << 1) ^ 3855u;
    acc += (n + 2795u) ^ 174u;
    acc += (n + 399u) ^ 188u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 469u; }
    acc += (n + 855u) ^ 143u;
    /* step ed9a */ acc = (acc << 1) ^ 187u;
    acc += (n + 3165u) ^ 70u;
    /* step db57 */ acc = (acc << 1) ^ 1221u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 1516u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 1168u; }
    acc += (n + 3735u) ^ 249u;
    acc += (n + 2562u) ^ 76u;
    acc += (n + 3141u) ^ 66u;
    /* step 4ee2 */ acc = (acc << 1) ^ 1098u;
    /* step 3668 */ acc = (acc << 1) ^ 2171u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 557u; }
    if ((n & 2u) == 0u) { acc += 1574u; } else { acc ^= 216u; }
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 702u; }
    acc ^= 57297u;
    if ((n & 2u) == 2u) { acc += 1819u; } else { acc ^= 140u; }
    acc += (n + 2124u) ^ 118u;
    if ((n & 8u) == 0u) { acc += 3792u; } else { acc ^= 160u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 3039u; }
    acc ^= 62581u;
    if ((n & 2u) == 2u) { acc += 1033u; } else { acc ^= 7u; }
    acc += (n + 1513u) ^ 68u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 638u; }
    acc += (n + 2665u) ^ 191u;
    acc ^= 39951u;
    /* step 7826 */ acc = (acc << 1) ^ 179u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2506u; }
    /* step d672 */ acc = (acc << 1) ^ 143u;
    if ((n & 1u) == 1u) { acc += 1516u; } else { acc ^= 142u; }
    /* step 5251 */ acc = (acc << 1) ^ 3992u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1913u; }
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 1501u; }
    acc += (n + 3975u) ^ 208u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 1041u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1079u; }
    if ((n & 1u) == 0u) { acc += 888u; } else { acc ^= 30u; }
    if ((n & 8u) == 0u) { acc += 1944u; } else { acc ^= 161u; }
    acc ^= 23271u;
    /* step a989 */ acc = (acc << 1) ^ 1952u;
    /* step 6153 */ acc = (acc << 1) ^ 131u;
    if ((n & 4u) == 4u) { acc += 2278u; } else { acc ^= 187u; }
    acc += (n + 28u) ^ 193u;
    if ((n & 1u) == 0u) { acc += 500u; } else { acc ^= 159u; }
    acc += (n + 1662u) ^ 190u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 2659u; }
    if ((n & 1u) == 0u) { acc += 3232u; } else { acc ^= 243u; }
    acc += (n + 780u) ^ 104u;
    acc += (n + 1504u) ^ 60u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 2041u; }
    if ((n & 1u) == 1u) { acc += 3605u; } else { acc ^= 167u; }
    acc += (n + 1259u) ^ 71u;
    return acc;
}
static unsigned mem_shader_slot_501e_000c(unsigned n) {
    unsigned acc = 63454u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 3997u; }
    /* step 3d41 */ acc = (acc << 1) ^ 3410u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 3119u; }
    if ((n & 1u) == 0u) { acc += 3896u; } else { acc ^= 202u; }
    acc += (n + 2855u) ^ 150u;
    /* step b2e1 */ acc = (acc << 1) ^ 3303u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 877u; }
    /* step 9734 */ acc = (acc << 1) ^ 671u;
    acc += (n + 1908u) ^ 148u;
    if ((n & 2u) == 2u) { acc += 3982u; } else { acc ^= 242u; }
    if ((n & 2u) == 0u) { acc += 1681u; } else { acc ^= 173u; }
    if ((n & 8u) == 8u) { acc += 1636u; } else { acc ^= 7u; }
    acc += (n + 2722u) ^ 17u;
    acc ^= 11589u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 706u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2257u; }
    if ((n & 2u) == 2u) { acc += 3403u; } else { acc ^= 8u; }
    acc ^= 31403u;
    acc += (n + 2732u) ^ 127u;
    acc ^= 52731u;
    /* step 843f */ acc = (acc << 1) ^ 1233u;
    /* step 3b7c */ acc = (acc << 1) ^ 1962u;
    if ((n & 4u) == 4u) { acc += 2300u; } else { acc ^= 97u; }
    acc ^= 45231u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 1708u; }
    acc += (n + 1225u) ^ 115u;
    acc += (n + 3170u) ^ 155u;
    /* step d1e2 */ acc = (acc << 1) ^ 3160u;
    if ((n & 2u) == 2u) { acc += 3371u; } else { acc ^= 27u; }
    acc ^= 42895u;
    if ((n & 4u) == 0u) { acc += 1111u; } else { acc ^= 136u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 2378u; }
    if ((n & 8u) == 8u) { acc += 1822u; } else { acc ^= 229u; }
    /* step 8d41 */ acc = (acc << 1) ^ 486u;
    acc += (n + 81u) ^ 37u;
    /* step 7133 */ acc = (acc << 1) ^ 2487u;
    acc += (n + 3337u) ^ 128u;
    acc ^= 27671u;
    /* step 5548 */ acc = (acc << 1) ^ 3303u;
    if ((n & 8u) == 0u) { acc += 2589u; } else { acc ^= 130u; }
    acc ^= 64412u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 3298u; }
    acc += (n + 1335u) ^ 86u;
    if ((n & 8u) == 0u) { acc += 188u; } else { acc ^= 6u; }
    /* step 3b0d */ acc = (acc << 1) ^ 305u;
    if ((n & 4u) == 4u) { acc += 1554u; } else { acc ^= 154u; }
    /* step cd0f */ acc = (acc << 1) ^ 2868u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 530u; }
    acc += (n + 1487u) ^ 61u;
    acc ^= 10816u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 2406u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 3740u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 2212u; }
    if ((n & 4u) == 4u) { acc += 1093u; } else { acc ^= 32u; }
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 1868u; }
    acc += (n + 1305u) ^ 69u;
    acc += (n + 2636u) ^ 22u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 1890u; }
    acc ^= 5757u;
    /* step 11a8 */ acc = (acc << 1) ^ 3314u;
    acc ^= 5286u;
    acc += (n + 1486u) ^ 9u;
    acc += (n + 3248u) ^ 240u;
    acc += (n + 1189u) ^ 43u;
    /* step 020f */ acc = (acc << 1) ^ 3620u;
    acc ^= 20279u;
    /* step 110b */ acc = (acc << 1) ^ 2330u;
    acc ^= 48601u;
    acc ^= 15439u;
    acc ^= 41773u;
    acc ^= 21332u;
    acc += (n + 141u) ^ 218u;
    /* step c9db */ acc = (acc << 1) ^ 1668u;
    /* step 4191 */ acc = (acc << 1) ^ 1669u;
    acc += (n + 3907u) ^ 156u;
    acc ^= 19332u;
    acc += (n + 2740u) ^ 133u;
    if ((n & 8u) == 0u) { acc += 3952u; } else { acc ^= 240u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 1796u; }
    /* step a810 */ acc = (acc << 1) ^ 1639u;
    if ((n & 8u) == 8u) { acc += 2972u; } else { acc ^= 186u; }
    acc ^= 56185u;
    acc ^= 47678u;
    acc += (n + 2521u) ^ 83u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 3347u; }
    acc ^= 5929u;
    /* step 0537 */ acc = (acc << 1) ^ 2902u;
    acc += (n + 1746u) ^ 63u;
    /* step e33a */ acc = (acc << 1) ^ 2318u;
    acc += (n + 3510u) ^ 47u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 1577u; }
    /* step f18d */ acc = (acc << 1) ^ 1123u;
    /* step 6425 */ acc = (acc << 1) ^ 758u;
    if ((n & 2u) == 0u) { acc += 2063u; } else { acc ^= 61u; }
    acc ^= 35841u;
    acc += (n + 1412u) ^ 228u;
    acc ^= 47007u;
    acc += (n + 82u) ^ 124u;
    /* step 4f67 */ acc = (acc << 1) ^ 28u;
    /* step 1dcc */ acc = (acc << 1) ^ 2131u;
    if ((n & 2u) == 2u) { acc += 1630u; } else { acc ^= 211u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 258u; }
    /* step c746 */ acc = (acc << 1) ^ 633u;
    acc ^= 26384u;
    acc ^= 61145u;
    /* step 4b4e */ acc = (acc << 1) ^ 1733u;
    acc ^= 34306u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 3968u; }
    /* step d1a9 */ acc = (acc << 1) ^ 349u;
    acc ^= 31071u;
    /* step ee21 */ acc = (acc << 1) ^ 2651u;
    acc ^= 37799u;
    acc += (n + 1867u) ^ 38u;
    acc ^= 26841u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 1376u; }
    /* step adb4 */ acc = (acc << 1) ^ 248u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 2480u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 538u; }
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 1478u; }
    /* step aa7a */ acc = (acc << 1) ^ 3659u;
    if ((n & 2u) == 0u) { acc += 2550u; } else { acc ^= 24u; }
    acc ^= 2497u;
    /* step 9d38 */ acc = (acc << 1) ^ 1596u;
    acc ^= 49363u;
    /* step 1cfa */ acc = (acc << 1) ^ 729u;
    acc += (n + 2480u) ^ 95u;
    if ((n & 8u) == 0u) { acc += 3567u; } else { acc ^= 150u; }
    acc ^= 21260u;
    /* step 57fd */ acc = (acc << 1) ^ 824u;
    /* step bc76 */ acc = (acc << 1) ^ 3261u;
    acc ^= 25173u;
    /* step be59 */ acc = (acc << 1) ^ 728u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 3861u; }
    /* step 58c4 */ acc = (acc << 1) ^ 725u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 2304u; }
    acc ^= 15125u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1246u; }
    /* step 8bab */ acc = (acc << 1) ^ 1586u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3908u; }
    acc ^= 65022u;
    /* step d548 */ acc = (acc << 1) ^ 13u;
    acc += (n + 2894u) ^ 148u;
    acc += (n + 3955u) ^ 214u;
    acc ^= 42573u;
    /* step 85f0 */ acc = (acc << 1) ^ 2476u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3846u; }
    acc += (n + 2585u) ^ 233u;
    /* step d756 */ acc = (acc << 1) ^ 2951u;
    /* step ed08 */ acc = (acc << 1) ^ 27u;
    acc ^= 19547u;
    /* step a327 */ acc = (acc << 1) ^ 1634u;
    /* step 140f */ acc = (acc << 1) ^ 3980u;
    if ((n & 8u) == 8u) { acc += 732u; } else { acc ^= 167u; }
    acc += (n + 3417u) ^ 254u;
    acc += (n + 3399u) ^ 81u;
    /* step aaa2 */ acc = (acc << 1) ^ 1376u;
    acc += (n + 476u) ^ 169u;
    acc ^= 4068u;
    /* step 749b */ acc = (acc << 1) ^ 3818u;
    /* step ce2b */ acc = (acc << 1) ^ 572u;
    /* step 1d75 */ acc = (acc << 1) ^ 3173u;
    if ((n & 2u) == 0u) { acc += 3948u; } else { acc ^= 173u; }
    acc ^= 36718u;
    acc ^= 51631u;
    acc ^= 13340u;
    if ((n & 8u) == 0u) { acc += 3198u; } else { acc ^= 5u; }
    /* step 4c58 */ acc = (acc << 1) ^ 2818u;
    /* step 55e1 */ acc = (acc << 1) ^ 1081u;
    acc += (n + 1952u) ^ 106u;
    acc ^= 48330u;
    acc ^= 58291u;
    acc ^= 63465u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 533u; }
    if ((n & 1u) == 0u) { acc += 3568u; } else { acc ^= 33u; }
    acc ^= 53068u;
    acc += (n + 1171u) ^ 35u;
    if ((n & 4u) == 0u) { acc += 177u; } else { acc ^= 176u; }
    if ((n & 1u) == 1u) { acc += 2937u; } else { acc ^= 76u; }
    /* step 8255 */ acc = (acc << 1) ^ 1693u;
    if ((n & 1u) == 0u) { acc += 2431u; } else { acc ^= 98u; }
    acc ^= 64002u;
    acc += (n + 1451u) ^ 179u;
    acc ^= 40657u;
    if ((n & 2u) == 0u) { acc += 305u; } else { acc ^= 85u; }
    /* step 093e */ acc = (acc << 1) ^ 3444u;
    /* step fde3 */ acc = (acc << 1) ^ 281u;
    if ((n & 4u) == 4u) { acc += 3645u; } else { acc ^= 88u; }
    if ((n & 1u) == 1u) { acc += 1129u; } else { acc ^= 146u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 2192u; }
    /* step b474 */ acc = (acc << 1) ^ 2346u;
    /* step fcb0 */ acc = (acc << 1) ^ 940u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 659u; }
    if ((n & 4u) == 0u) { acc += 215u; } else { acc ^= 79u; }
    if ((n & 1u) == 0u) { acc += 3599u; } else { acc ^= 189u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 1371u; }
    acc ^= 34510u;
    acc += (n + 3405u) ^ 234u;
    acc ^= 26971u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3759u; }
    acc ^= 36533u;
    if ((n & 1u) == 0u) { acc += 3854u; } else { acc ^= 153u; }
    if ((n & 4u) == 4u) { acc += 2300u; } else { acc ^= 10u; }
    acc ^= 54478u;
    acc ^= 40100u;
    acc += (n + 2179u) ^ 49u;
    acc ^= 5460u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 957u; }
    if ((n & 8u) == 0u) { acc += 732u; } else { acc ^= 184u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 275u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 16u; }
    /* step 2c6c */ acc = (acc << 1) ^ 2314u;
    acc += (n + 2049u) ^ 150u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 1328u; }
    acc ^= 32594u;
    acc += (n + 937u) ^ 249u;
    acc ^= 48535u;
    if ((n & 2u) == 2u) { acc += 320u; } else { acc ^= 137u; }
    if ((n & 2u) == 2u) { acc += 3504u; } else { acc ^= 98u; }
    acc += (n + 194u) ^ 200u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 2058u; }
    acc += (n + 419u) ^ 43u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 802u; }
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 3206u; }
    /* step fd88 */ acc = (acc << 1) ^ 654u;
    acc ^= 57724u;
    /* step f0f4 */ acc = (acc << 1) ^ 1019u;
    acc += (n + 3025u) ^ 14u;
    acc += (n + 3009u) ^ 61u;
    /* step 6101 */ acc = (acc << 1) ^ 3248u;
    acc ^= 45190u;
    if ((n & 2u) == 0u) { acc += 1863u; } else { acc ^= 52u; }
    if ((n & 1u) == 1u) { acc += 1220u; } else { acc ^= 121u; }
    acc += (n + 459u) ^ 143u;
    acc += (n + 3789u) ^ 252u;
    /* step a2d1 */ acc = (acc << 1) ^ 1150u;
    /* step 13c4 */ acc = (acc << 1) ^ 1399u;
    acc += (n + 1771u) ^ 253u;
    acc += (n + 2286u) ^ 27u;
    if ((n & 4u) == 0u) { acc += 2846u; } else { acc ^= 96u; }
    return acc;
}
template <int K23>
unsigned mem_shader_slot_501e_000d(unsigned n) {
    unsigned acc = static_cast<unsigned>(K23) + 59u;
    acc += (n + 3260u) ^ 221u;
    acc += (n + 781u) ^ 126u;
    acc += (n + 3255u) ^ 184u;
    acc ^= 1588u;
    acc += (n + 3910u) ^ 98u;
    /* step 78f2 */ acc = (acc << 1) ^ 1385u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 140u; }
    acc ^= 757u;
    /* step 8c34 */ acc = (acc << 1) ^ 492u;
    acc += (n + 297u) ^ 109u;
    acc ^= 20901u;
    acc ^= 9369u;
    /* step 9663 */ acc = (acc << 1) ^ 2086u;
    if ((n & 2u) == 2u) { acc += 2224u; } else { acc ^= 123u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 871u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 2746u; }
    /* step 5009 */ acc = (acc << 1) ^ 2476u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 1025u; }
    acc += (n + 624u) ^ 202u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 1146u; }
    acc ^= 23186u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 2491u; }
    if ((n & 2u) == 2u) { acc += 959u; } else { acc ^= 213u; }
    if ((n & 4u) == 4u) { acc += 1132u; } else { acc ^= 157u; }
    acc += (n + 1191u) ^ 88u;
    /* step 1d5f */ acc = (acc << 1) ^ 2099u;
    /* step e2c4 */ acc = (acc << 1) ^ 3629u;
    if ((n & 4u) == 0u) { acc += 2305u; } else { acc ^= 253u; }
    if ((n & 4u) == 4u) { acc += 3554u; } else { acc ^= 103u; }
    acc += (n + 3835u) ^ 131u;
    /* step d391 */ acc = (acc << 1) ^ 3676u;
    acc += (n + 3589u) ^ 112u;
    if ((n & 2u) == 0u) { acc += 179u; } else { acc ^= 206u; }
    acc += (n + 3166u) ^ 177u;
    /* step 78c7 */ acc = (acc << 1) ^ 3317u;
    acc ^= 14331u;
    if ((n & 2u) == 2u) { acc += 2325u; } else { acc ^= 217u; }
    acc ^= 4641u;
    acc ^= 3443u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 961u; }
    acc ^= 5833u;
    acc += (n + 1067u) ^ 60u;
    acc += (n + 3497u) ^ 3u;
    acc += (n + 1336u) ^ 92u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 240u; }
    if ((n & 8u) == 8u) { acc += 2586u; } else { acc ^= 8u; }
    acc ^= 27168u;
    acc += (n + 1798u) ^ 118u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 2842u; }
    acc ^= 61751u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 3206u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 1063u; }
    acc ^= 26471u;
    if ((n & 1u) == 1u) { acc += 2315u; } else { acc ^= 40u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 747u; }
    if ((n & 8u) == 8u) { acc += 1667u; } else { acc ^= 212u; }
    /* step c090 */ acc = (acc << 1) ^ 606u;
    /* step 08f3 */ acc = (acc << 1) ^ 1815u;
    /* step 40af */ acc = (acc << 1) ^ 2843u;
    acc += (n + 3495u) ^ 33u;
    acc ^= 12695u;
    /* step 77c4 */ acc = (acc << 1) ^ 2765u;
    acc += (n + 1174u) ^ 27u;
    /* step c41b */ acc = (acc << 1) ^ 1978u;
    acc ^= 63945u;
    acc += (n + 1243u) ^ 59u;
    acc += (n + 996u) ^ 233u;
    if ((n & 2u) == 0u) { acc += 2618u; } else { acc ^= 239u; }
    acc += (n + 275u) ^ 56u;
    if ((n & 8u) == 0u) { acc += 2250u; } else { acc ^= 9u; }
    acc += (n + 1042u) ^ 222u;
    acc ^= 31704u;
    if ((n & 4u) == 0u) { acc += 934u; } else { acc ^= 23u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 301u; }
    /* step 230a */ acc = (acc << 1) ^ 1076u;
    /* step 85bb */ acc = (acc << 1) ^ 190u;
    /* step 2e83 */ acc = (acc << 1) ^ 2027u;
    acc ^= 49453u;
    /* step 4d43 */ acc = (acc << 1) ^ 2699u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 2375u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1830u; }
    acc += (n + 1423u) ^ 241u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 3600u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 3227u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 3956u; }
    if ((n & 4u) == 0u) { acc += 523u; } else { acc ^= 158u; }
    acc += (n + 1872u) ^ 231u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 2111u; }
    if ((n & 8u) == 0u) { acc += 2129u; } else { acc ^= 69u; }
    if ((n & 2u) == 0u) { acc += 381u; } else { acc ^= 105u; }
    acc += (n + 3206u) ^ 220u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 1633u; }
    /* step ee24 */ acc = (acc << 1) ^ 3388u;
    if ((n & 1u) == 0u) { acc += 3322u; } else { acc ^= 136u; }
    acc ^= 56997u;
    acc ^= 65320u;
    acc += (n + 3854u) ^ 84u;
    acc ^= 62732u;
    acc += (n + 3843u) ^ 31u;
    acc ^= 46486u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 3427u; }
    acc ^= 36037u;
    acc += (n + 1477u) ^ 227u;
    /* step 3fec */ acc = (acc << 1) ^ 2862u;
    acc += (n + 2936u) ^ 204u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 3392u; }
    acc ^= 56847u;
    if ((n & 4u) == 0u) { acc += 2228u; } else { acc ^= 107u; }
    acc += (n + 1326u) ^ 22u;
    acc ^= 32922u;
    /* step cc7c */ acc = (acc << 1) ^ 3846u;
    if ((n & 8u) == 0u) { acc += 304u; } else { acc ^= 215u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 2981u; }
    acc ^= 39251u;
    if ((n & 1u) == 1u) { acc += 5u; } else { acc ^= 195u; }
    if ((n & 8u) == 0u) { acc += 1093u; } else { acc ^= 241u; }
    /* step 20f9 */ acc = (acc << 1) ^ 1307u;
    acc += (n + 1514u) ^ 2u;
    acc += (n + 394u) ^ 186u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 924u; }
    acc ^= 16116u;
    acc += (n + 1098u) ^ 50u;
    if ((n & 4u) == 0u) { acc += 805u; } else { acc ^= 58u; }
    if ((n & 2u) == 2u) { acc += 787u; } else { acc ^= 131u; }
    acc ^= 15059u;
    /* step b5e3 */ acc = (acc << 1) ^ 2836u;
    /* step 1267 */ acc = (acc << 1) ^ 1666u;
    /* step 99f6 */ acc = (acc << 1) ^ 3549u;
    acc ^= 28580u;
    if ((n & 2u) == 2u) { acc += 1538u; } else { acc ^= 194u; }
    /* step cfb0 */ acc = (acc << 1) ^ 679u;
    acc ^= 6095u;
    /* step 9fc7 */ acc = (acc << 1) ^ 3022u;
    /* step b642 */ acc = (acc << 1) ^ 3990u;
    /* step f499 */ acc = (acc << 1) ^ 3124u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 1527u; }
    acc ^= 63619u;
    /* step d969 */ acc = (acc << 1) ^ 3570u;
    acc ^= 20579u;
    if ((n & 1u) == 0u) { acc += 80u; } else { acc ^= 112u; }
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 1574u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1650u; }
    /* step 6a71 */ acc = (acc << 1) ^ 1794u;
    if ((n & 8u) == 8u) { acc += 845u; } else { acc ^= 28u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 3859u; }
    acc ^= 40734u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1060u; }
    if ((n & 1u) == 0u) { acc += 2879u; } else { acc ^= 204u; }
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 3119u; }
    if ((n & 4u) == 4u) { acc += 122u; } else { acc ^= 176u; }
    acc ^= 33130u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 313u; }
    /* step 2ab3 */ acc = (acc << 1) ^ 831u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 2521u; }
    acc += (n + 540u) ^ 230u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 1446u; }
    acc += (n + 3266u) ^ 75u;
    if ((n & 8u) == 8u) { acc += 160u; } else { acc ^= 142u; }
    /* step e80e */ acc = (acc << 1) ^ 463u;
    acc += (n + 91u) ^ 85u;
    /* step 7378 */ acc = (acc << 1) ^ 1245u;
    /* step 140f */ acc = (acc << 1) ^ 3015u;
    if ((n & 4u) == 0u) { acc += 1135u; } else { acc ^= 242u; }
    if ((n & 1u) == 0u) { acc += 999u; } else { acc ^= 217u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 87u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 3412u; }
    acc += (n + 1337u) ^ 149u;
    /* step 1054 */ acc = (acc << 1) ^ 368u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1996u; }
    /* step 3a68 */ acc = (acc << 1) ^ 2269u;
    /* step e0b9 */ acc = (acc << 1) ^ 3337u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 2118u; }
    acc += (n + 3349u) ^ 228u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 2796u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3210u; }
    if ((n & 1u) == 0u) { acc += 600u; } else { acc ^= 53u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 3712u; }
    acc ^= 3494u;
    /* step 8656 */ acc = (acc << 1) ^ 2741u;
    acc ^= 44227u;
    acc ^= 49817u;
    /* step f0f3 */ acc = (acc << 1) ^ 2462u;
    if ((n & 8u) == 0u) { acc += 2789u; } else { acc ^= 254u; }
    acc += (n + 3480u) ^ 175u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 2022u; }
    acc ^= 40695u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3188u; }
    if ((n & 1u) == 1u) { acc += 3660u; } else { acc ^= 213u; }
    /* step e5e4 */ acc = (acc << 1) ^ 3700u;
    /* step 72d0 */ acc = (acc << 1) ^ 1048u;
    acc += (n + 835u) ^ 33u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1686u; }
    if ((n & 2u) == 2u) { acc += 3705u; } else { acc ^= 168u; }
    /* step 7b17 */ acc = (acc << 1) ^ 2716u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 779u; }
    acc += (n + 2249u) ^ 179u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 3046u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 2857u; }
    acc ^= 45842u;
    /* step 1536 */ acc = (acc << 1) ^ 1905u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 1392u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 1009u; }
    acc += (n + 2896u) ^ 104u;
    if ((n & 1u) == 0u) { acc += 1788u; } else { acc ^= 8u; }
    acc ^= 48486u;
    if ((n & 1u) == 1u) { acc += 2590u; } else { acc ^= 71u; }
    acc ^= 64415u;
    acc ^= 59799u;
    acc ^= 27322u;
    if ((n & 8u) == 0u) { acc += 1568u; } else { acc ^= 216u; }
    /* step 561d */ acc = (acc << 1) ^ 2826u;
    acc += (n + 3169u) ^ 105u;
    if ((n & 1u) == 1u) { acc += 3022u; } else { acc ^= 101u; }
    if ((n & 1u) == 0u) { acc += 34u; } else { acc ^= 166u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 3045u; }
    acc += (n + 2211u) ^ 7u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 753u; }
    /* step 37a9 */ acc = (acc << 1) ^ 2787u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 3345u; }
    acc += (n + 1829u) ^ 240u;
    acc ^= 18836u;
    if ((n & 4u) == 0u) { acc += 2767u; } else { acc ^= 204u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 515u; }
    if ((n & 8u) == 8u) { acc += 2889u; } else { acc ^= 5u; }
    /* step fcba */ acc = (acc << 1) ^ 3441u;
    acc += (n + 436u) ^ 73u;
    if ((n & 8u) == 0u) { acc += 562u; } else { acc ^= 87u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 1500u; }
    acc ^= 21780u;
    acc += (n + 930u) ^ 233u;
    acc ^= 8727u;
    acc ^= 60465u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 2243u; }
    if ((n & 1u) == 1u) { acc += 2328u; } else { acc ^= 200u; }
    acc ^= 52270u;
    /* step 4363 */ acc = (acc << 1) ^ 3025u;
    /* step 94d7 */ acc = (acc << 1) ^ 1295u;
    /* step 6d50 */ acc = (acc << 1) ^ 882u;
    return acc;
}
template <int K151>
unsigned mem_shader_slot_501e_000e(unsigned n) {
    unsigned acc = static_cast<unsigned>(K151) + 14u;
    acc += (n + 759u) ^ 60u;
    /* step ec46 */ acc = (acc << 1) ^ 3297u;
    if ((n & 2u) == 0u) { acc += 2816u; } else { acc ^= 213u; }
    acc += (n + 2731u) ^ 9u;
    acc += (n + 3309u) ^ 71u;
    /* step 2c52 */ acc = (acc << 1) ^ 3118u;
    acc ^= 677u;
    acc += (n + 402u) ^ 105u;
    /* step cdb0 */ acc = (acc << 1) ^ 3831u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 279u; }
    acc ^= 56959u;
    /* step c909 */ acc = (acc << 1) ^ 2867u;
    /* step 1d8a */ acc = (acc << 1) ^ 473u;
    /* step 6e94 */ acc = (acc << 1) ^ 2707u;
    if ((n & 8u) == 8u) { acc += 3093u; } else { acc ^= 17u; }
    acc ^= 12717u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 1066u; }
    acc ^= 7919u;
    acc ^= 21340u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3226u; }
    acc += (n + 2621u) ^ 63u;
    acc += (n + 176u) ^ 189u;
    /* step dc10 */ acc = (acc << 1) ^ 2489u;
    /* step 23d2 */ acc = (acc << 1) ^ 2492u;
    /* step 4a7a */ acc = (acc << 1) ^ 1800u;
    acc += (n + 1730u) ^ 111u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 2465u; }
    /* step cf07 */ acc = (acc << 1) ^ 2422u;
    /* step 70ac */ acc = (acc << 1) ^ 436u;
    /* step de46 */ acc = (acc << 1) ^ 2621u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 2397u; }
    acc += (n + 2535u) ^ 92u;
    if ((n & 4u) == 0u) { acc += 910u; } else { acc ^= 113u; }
    acc ^= 37660u;
    acc += (n + 908u) ^ 167u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 1097u; }
    acc ^= 42219u;
    acc ^= 52217u;
    /* step 8732 */ acc = (acc << 1) ^ 73u;
    if ((n & 4u) == 4u) { acc += 3297u; } else { acc ^= 254u; }
    acc ^= 11333u;
    acc += (n + 2720u) ^ 106u;
    /* step b625 */ acc = (acc << 1) ^ 2324u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 1652u; }
    /* step bc51 */ acc = (acc << 1) ^ 27u;
    /* step 8dcf */ acc = (acc << 1) ^ 3339u;
    /* step 933e */ acc = (acc << 1) ^ 3376u;
    acc += (n + 2810u) ^ 77u;
    if ((n & 1u) == 0u) { acc += 3858u; } else { acc ^= 222u; }
    if ((n & 4u) == 0u) { acc += 497u; } else { acc ^= 188u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 2684u; }
    acc ^= 58653u;
    if ((n & 2u) == 2u) { acc += 2497u; } else { acc ^= 49u; }
    if ((n & 8u) == 0u) { acc += 3872u; } else { acc ^= 145u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 2732u; }
    acc ^= 35667u;
    acc ^= 55734u;
    acc += (n + 1191u) ^ 214u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 2125u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2901u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 1854u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 2677u; }
    acc ^= 3394u;
    if ((n & 2u) == 2u) { acc += 2825u; } else { acc ^= 203u; }
    acc ^= 32416u;
    if ((n & 2u) == 0u) { acc += 2521u; } else { acc ^= 10u; }
    if ((n & 1u) == 1u) { acc += 1833u; } else { acc ^= 251u; }
    acc += (n + 3226u) ^ 57u;
    acc += (n + 3878u) ^ 21u;
    acc += (n + 3583u) ^ 146u;
    acc ^= 31608u;
    if ((n & 4u) == 0u) { acc += 468u; } else { acc ^= 180u; }
    acc ^= 11802u;
    acc ^= 25976u;
    /* step 20dd */ acc = (acc << 1) ^ 1751u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1252u; }
    acc += (n + 1194u) ^ 190u;
    /* step cc85 */ acc = (acc << 1) ^ 3683u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2284u; }
    if ((n & 4u) == 4u) { acc += 711u; } else { acc ^= 33u; }
    /* step 27b3 */ acc = (acc << 1) ^ 3649u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 1671u; }
    acc += (n + 2522u) ^ 132u;
    acc ^= 4995u;
    /* step 15c9 */ acc = (acc << 1) ^ 3065u;
    acc += (n + 3507u) ^ 136u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 1322u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 2079u; }
    return acc;
}
template <int K159>
unsigned mem_shader_slot_501e_000f(unsigned n) {
    unsigned acc = static_cast<unsigned>(K159) + 65u;
    /* step 152f */ acc = (acc << 1) ^ 1783u;
    acc ^= 51762u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 2915u; }
    /* step 4891 */ acc = (acc << 1) ^ 578u;
    /* step 498b */ acc = (acc << 1) ^ 1503u;
    /* step e95a */ acc = (acc << 1) ^ 1314u;
    /* step 85bc */ acc = (acc << 1) ^ 3857u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1061u; }
    acc ^= 48055u;
    acc += (n + 3539u) ^ 94u;
    acc ^= 50773u;
    /* step 1a69 */ acc = (acc << 1) ^ 3031u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2097u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 1434u; }
    /* step fa6c */ acc = (acc << 1) ^ 2968u;
    /* step 9edb */ acc = (acc << 1) ^ 2622u;
    if ((n & 4u) == 4u) { acc += 2858u; } else { acc ^= 83u; }
    /* step f8c5 */ acc = (acc << 1) ^ 2916u;
    /* step 98de */ acc = (acc << 1) ^ 3337u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 1607u; }
    acc += (n + 3440u) ^ 129u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 3944u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 140u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1745u; }
    if ((n & 4u) == 0u) { acc += 2886u; } else { acc ^= 198u; }
    if ((n & 4u) == 0u) { acc += 3978u; } else { acc ^= 119u; }
    /* step c359 */ acc = (acc << 1) ^ 3904u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 542u; }
    if ((n & 1u) == 1u) { acc += 1320u; } else { acc ^= 169u; }
    if ((n & 4u) == 0u) { acc += 2085u; } else { acc ^= 105u; }
    /* step fb45 */ acc = (acc << 1) ^ 3794u;
    acc += (n + 3447u) ^ 180u;
    acc += (n + 729u) ^ 124u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 728u; }
    acc ^= 37739u;
    if ((n & 4u) == 4u) { acc += 3812u; } else { acc ^= 34u; }
    acc += (n + 2432u) ^ 172u;
    acc += (n + 3948u) ^ 131u;
    acc += (n + 610u) ^ 75u;
    if ((n & 8u) == 8u) { acc += 2396u; } else { acc ^= 76u; }
    /* step 565b */ acc = (acc << 1) ^ 1674u;
    /* step f44c */ acc = (acc << 1) ^ 2965u;
    acc ^= 54134u;
    acc += (n + 1772u) ^ 243u;
    acc ^= 19086u;
    if ((n & 2u) == 2u) { acc += 3644u; } else { acc ^= 166u; }
    acc ^= 15567u;
    if ((n & 1u) == 0u) { acc += 3005u; } else { acc ^= 242u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 3755u; }
    acc += (n + 1731u) ^ 183u;
    acc ^= 49461u;
    return acc;
}
template <int K238>
unsigned mem_shader_slot_501e_0010(unsigned n) {
    unsigned acc = static_cast<unsigned>(K238) + 21u;
    acc ^= 37554u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 1643u; }
    acc += (n + 3316u) ^ 101u;
    acc ^= 29396u;
    acc ^= 35355u;
    /* step 5f56 */ acc = (acc << 1) ^ 2115u;
    acc += (n + 2112u) ^ 219u;
    /* step 2301 */ acc = (acc << 1) ^ 2937u;
    acc += (n + 1245u) ^ 108u;
    if ((n & 2u) == 2u) { acc += 3673u; } else { acc ^= 241u; }
    if ((n & 2u) == 0u) { acc += 3621u; } else { acc ^= 140u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 468u; }
    acc ^= 15459u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 2080u; }
    /* step 84c6 */ acc = (acc << 1) ^ 3511u;
    if ((n & 1u) == 0u) { acc += 1974u; } else { acc ^= 230u; }
    acc += (n + 2692u) ^ 193u;
    acc ^= 59284u;
    /* step d50d */ acc = (acc << 1) ^ 1310u;
    if ((n & 1u) == 0u) { acc += 3246u; } else { acc ^= 2u; }
    acc ^= 49190u;
    acc += (n + 2718u) ^ 48u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1234u; }
    acc += (n + 220u) ^ 114u;
    acc += (n + 2399u) ^ 112u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 694u; }
    acc += (n + 3278u) ^ 20u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1645u; }
    acc += (n + 2368u) ^ 3u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 2744u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 2000u; }
    /* step 6b24 */ acc = (acc << 1) ^ 2297u;
    /* step 9752 */ acc = (acc << 1) ^ 218u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 1134u; }
    if ((n & 4u) == 4u) { acc += 2447u; } else { acc ^= 193u; }
    acc += (n + 1971u) ^ 13u;
    /* step f5a0 */ acc = (acc << 1) ^ 710u;
    /* step 05f4 */ acc = (acc << 1) ^ 1657u;
    /* step dde3 */ acc = (acc << 1) ^ 1047u;
    /* step e811 */ acc = (acc << 1) ^ 3848u;
    /* step d71e */ acc = (acc << 1) ^ 3899u;
    /* step aac4 */ acc = (acc << 1) ^ 1138u;
    /* step 09c2 */ acc = (acc << 1) ^ 1722u;
    acc ^= 58128u;
    acc += (n + 1742u) ^ 159u;
    acc ^= 64729u;
    acc ^= 32257u;
    if ((n & 4u) == 0u) { acc += 1837u; } else { acc ^= 39u; }
    /* step f6c7 */ acc = (acc << 1) ^ 938u;
    if ((n & 1u) == 1u) { acc += 629u; } else { acc ^= 247u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 2143u; }
    /* step 1135 */ acc = (acc << 1) ^ 410u;
    acc ^= 36610u;
    acc += (n + 1083u) ^ 182u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 2259u; }
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 936u; }
    acc ^= 11317u;
    /* step d16e */ acc = (acc << 1) ^ 2395u;
    acc ^= 63273u;
    /* step d447 */ acc = (acc << 1) ^ 1212u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 3384u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 1684u; }
    if ((n & 4u) == 0u) { acc += 2213u; } else { acc ^= 157u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 144u; }
    acc += (n + 685u) ^ 13u;
    /* step b355 */ acc = (acc << 1) ^ 3756u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1841u; }
    /* step 9a28 */ acc = (acc << 1) ^ 2819u;
    /* step 45c3 */ acc = (acc << 1) ^ 2956u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 523u; }
    acc ^= 16297u;
    if ((n & 2u) == 2u) { acc += 1553u; } else { acc ^= 5u; }
    acc += (n + 2916u) ^ 4u;
    /* step 0a0b */ acc = (acc << 1) ^ 2802u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 918u; }
    if ((n & 8u) == 8u) { acc += 458u; } else { acc ^= 34u; }
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 55u; }
    /* step 6ffa */ acc = (acc << 1) ^ 1122u;
    acc ^= 29282u;
    /* step 9b6f */ acc = (acc << 1) ^ 847u;
    acc += (n + 932u) ^ 86u;
    acc += (n + 1840u) ^ 28u;
    acc += (n + 12u) ^ 96u;
    /* step 9571 */ acc = (acc << 1) ^ 1442u;
    acc += (n + 2611u) ^ 160u;
    acc ^= 15299u;
    acc ^= 4674u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 2712u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 451u; }
    acc += (n + 1445u) ^ 84u;
    if ((n & 4u) == 0u) { acc += 3368u; } else { acc ^= 60u; }
    /* step 3730 */ acc = (acc << 1) ^ 3277u;
    acc ^= 43749u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 1930u; }
    if ((n & 2u) == 0u) { acc += 2712u; } else { acc ^= 176u; }
    /* step 6ebd */ acc = (acc << 1) ^ 980u;
    /* step a778 */ acc = (acc << 1) ^ 647u;
    /* step 1da5 */ acc = (acc << 1) ^ 3536u;
    acc ^= 53021u;
    acc += (n + 3845u) ^ 96u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 103u; }
    if ((n & 8u) == 0u) { acc += 2832u; } else { acc ^= 89u; }
    acc += (n + 1137u) ^ 232u;
    acc += (n + 86u) ^ 17u;
    if ((n & 2u) == 0u) { acc += 2491u; } else { acc ^= 130u; }
    if ((n & 2u) == 2u) { acc += 853u; } else { acc ^= 228u; }
    /* step 0c45 */ acc = (acc << 1) ^ 2711u;
    acc ^= 15565u;
    acc ^= 58955u;
    /* step 4fd9 */ acc = (acc << 1) ^ 2561u;
    acc += (n + 1168u) ^ 191u;
    if ((n & 2u) == 0u) { acc += 2345u; } else { acc ^= 165u; }
    acc ^= 25737u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 1539u; }
    acc += (n + 82u) ^ 26u;
    acc ^= 34831u;
    /* step 148c */ acc = (acc << 1) ^ 699u;
    if ((n & 4u) == 0u) { acc += 2277u; } else { acc ^= 31u; }
    acc += (n + 2645u) ^ 170u;
    acc += (n + 1925u) ^ 189u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1488u; }
    acc += (n + 1448u) ^ 229u;
    acc ^= 39685u;
    acc ^= 26588u;
    acc ^= 40765u;
    acc ^= 54618u;
    /* step 39d9 */ acc = (acc << 1) ^ 3186u;
    if ((n & 2u) == 2u) { acc += 1875u; } else { acc ^= 201u; }
    if ((n & 8u) == 8u) { acc += 1008u; } else { acc ^= 8u; }
    /* step 7727 */ acc = (acc << 1) ^ 1531u;
    /* step 330c */ acc = (acc << 1) ^ 2610u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 347u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 3614u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3690u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 3009u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 462u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 3723u; }
    acc += (n + 393u) ^ 8u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 3494u; }
    acc ^= 31806u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 3527u; }
    /* step 776b */ acc = (acc << 1) ^ 2632u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 2468u; }
    if ((n & 4u) == 4u) { acc += 1050u; } else { acc ^= 249u; }
    acc ^= 44347u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2075u; }
    if ((n & 1u) == 1u) { acc += 365u; } else { acc ^= 87u; }
    if ((n & 1u) == 0u) { acc += 1311u; } else { acc ^= 3u; }
    acc ^= 39358u;
    acc += (n + 196u) ^ 173u;
    acc += (n + 2605u) ^ 59u;
    acc ^= 61369u;
    /* step a12c */ acc = (acc << 1) ^ 1850u;
    acc += (n + 2912u) ^ 28u;
    acc ^= 61942u;
    acc ^= 12615u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 3896u; }
    acc += (n + 573u) ^ 64u;
    /* step 04b3 */ acc = (acc << 1) ^ 2812u;
    if ((n & 4u) == 4u) { acc += 2004u; } else { acc ^= 25u; }
    /* step 96fb */ acc = (acc << 1) ^ 2322u;
    acc ^= 38172u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 440u; }
    acc ^= 23323u;
    /* step 5b5f */ acc = (acc << 1) ^ 656u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 1812u; }
    /* step 045e */ acc = (acc << 1) ^ 1453u;
    acc ^= 13055u;
    acc += (n + 753u) ^ 153u;
    acc ^= 9257u;
    acc ^= 32330u;
    if ((n & 1u) == 1u) { acc += 2312u; } else { acc ^= 91u; }
    acc += (n + 2448u) ^ 155u;
    if ((n & 1u) == 1u) { acc += 740u; } else { acc ^= 66u; }
    /* step b995 */ acc = (acc << 1) ^ 34u;
    acc ^= 52691u;
    acc += (n + 2315u) ^ 38u;
    acc ^= 58426u;
    acc ^= 12735u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 993u; }
    acc += (n + 1062u) ^ 182u;
    acc += (n + 3093u) ^ 207u;
    acc += (n + 865u) ^ 15u;
    acc ^= 29302u;
    acc += (n + 934u) ^ 193u;
    /* step a86e */ acc = (acc << 1) ^ 3712u;
    /* step f858 */ acc = (acc << 1) ^ 465u;
    /* step cb99 */ acc = (acc << 1) ^ 2857u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 3561u; }
    /* step e971 */ acc = (acc << 1) ^ 2640u;
    acc += (n + 2099u) ^ 149u;
    /* step 0a1a */ acc = (acc << 1) ^ 2453u;
    acc ^= 4702u;
    if ((n & 4u) == 4u) { acc += 947u; } else { acc ^= 206u; }
    acc ^= 48892u;
    acc ^= 14069u;
    acc += (n + 2823u) ^ 72u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 2448u; }
    acc ^= 39505u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 3420u; }
    if ((n & 4u) == 4u) { acc += 75u; } else { acc ^= 52u; }
    acc ^= 38167u;
    acc += (n + 3472u) ^ 195u;
    /* step 8216 */ acc = (acc << 1) ^ 2745u;
    acc += (n + 2911u) ^ 90u;
    acc += (n + 3250u) ^ 177u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 3684u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 363u; }
    acc += (n + 497u) ^ 225u;
    acc ^= 52699u;
    if ((n & 8u) == 0u) { acc += 896u; } else { acc ^= 226u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1617u; }
    /* step 9af2 */ acc = (acc << 1) ^ 326u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3960u; }
    acc ^= 63577u;
    acc ^= 50235u;
    acc ^= 47936u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1783u; }
    if ((n & 1u) == 0u) { acc += 3057u; } else { acc ^= 228u; }
    /* step dda2 */ acc = (acc << 1) ^ 494u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 2668u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 1663u; }
    /* step 7af2 */ acc = (acc << 1) ^ 685u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 196u; }
    acc ^= 22030u;
    acc ^= 58336u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 129u; }
    acc ^= 25734u;
    acc += (n + 2562u) ^ 166u;
    acc ^= 20602u;
    acc ^= 61203u;
    if ((n & 1u) == 0u) { acc += 1876u; } else { acc ^= 110u; }
    if ((n & 1u) == 1u) { acc += 118u; } else { acc ^= 239u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 731u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1210u; }
    acc += (n + 3822u) ^ 112u;
    if ((n & 2u) == 2u) { acc += 3161u; } else { acc ^= 121u; }
    acc += (n + 1387u) ^ 249u;
    return acc;
}
class mem_shader_slot_501e_0011 {
 public:
    explicit mem_shader_slot_501e_0011(unsigned seed) : seed_(seed) {}
    unsigned fold(unsigned n) const {
        unsigned acc = seed_ ^ 170u;
        acc += (n + 1547u) ^ seed_;
        acc ^= 25091u;
        acc += (n + 755u) ^ seed_;
        if ((n & 7u) == 0u) { acc ^= 1784u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2390u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 828u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 722u; }
        if ((n & 7u) == 4u) { acc ^= 1481u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 557u; }
        acc ^= 2488u;
        acc ^= 55797u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1364u; }
        acc += (n + 2995u) ^ seed_;
        acc += (n + 1928u) ^ seed_;
        acc += (n + 1208u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 2239u; }
        if ((n & 7u) == 6u) { acc ^= 2269u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1103u; }
        acc ^= 14728u;
        acc ^= 46812u;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1492u; }
        acc ^= 41715u;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1484u; }
        acc ^= 30570u;
        acc ^= 23588u;
        if ((n & 7u) == 2u) { acc ^= 1647u; }
        acc += (n + 2372u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1086u; }
        acc ^= 572u;
        acc ^= 35659u;
        acc += (n + 1421u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 776u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2575u; }
        acc ^= 8923u;
        if ((n & 7u) == 2u) { acc ^= 1012u; }
        acc += (n + 2615u) ^ seed_;
        acc ^= 61616u;
        if ((n & 7u) == 3u) { acc ^= 2121u; }
        acc += (n + 420u) ^ seed_;
        acc += (n + 1108u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 1635u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2514u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2577u; }
        if ((n & 7u) == 2u) { acc ^= 1662u; }
        if ((n & 7u) == 4u) { acc ^= 898u; }
        if ((n & 7u) == 0u) { acc ^= 2654u; }
        acc += (n + 370u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 224u; }
        return acc;
    }
 private:
    unsigned seed_;
};
class mem_shader_slot_501e_0012 {
 public:
    explicit mem_shader_slot_501e_0012(unsigned seed) : seed_(seed) {}
    unsigned fold(unsigned n) const {
        unsigned acc = seed_ ^ 914u;
        acc += (n + 2126u) ^ seed_;
        acc ^= 16719u;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 311u; }
        acc += (n + 206u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 2722u; }
        acc += (n + 328u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 604u; }
        acc += (n + 1951u) ^ seed_;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2429u; }
        acc += (n + 1037u) ^ seed_;
        acc ^= 55910u;
        acc += (n + 1861u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 721u; }
        acc ^= 1069u;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1716u; }
        acc ^= 40283u;
        if ((n & 7u) == 5u) { acc ^= 193u; }
        if ((n & 7u) == 2u) { acc ^= 1143u; }
        if ((n & 7u) == 4u) { acc ^= 1293u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 926u; }
        if ((n & 7u) == 6u) { acc ^= 2037u; }
        acc ^= 14577u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2140u; }
        if ((n & 7u) == 4u) { acc ^= 989u; }
        if ((n & 7u) == 4u) { acc ^= 961u; }
        if ((n & 7u) == 2u) { acc ^= 662u; }
        acc += (n + 1986u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 394u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2178u; }
        acc += (n + 2137u) ^ seed_;
        acc += (n + 1679u) ^ seed_;
        acc += (n + 103u) ^ seed_;
        acc += (n + 587u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1588u; }
        if ((n & 7u) == 4u) { acc ^= 526u; }
        acc ^= 19179u;
        acc += (n + 2210u) ^ seed_;
        acc ^= 57159u;
        acc += (n + 2426u) ^ seed_;
        acc ^= 55761u;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2085u; }
        acc ^= 32942u;
        if ((n & 7u) == 4u) { acc ^= 2u; }
        acc ^= 2019u;
        if ((n & 7u) == 4u) { acc ^= 2936u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2045u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 868u; }
        if ((n & 7u) == 6u) { acc ^= 2264u; }
        acc += (n + 2763u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 2198u; }
        acc += (n + 861u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 291u; }
        acc ^= 45254u;
        acc += (n + 1564u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 484u; }
        acc += (n + 185u) ^ seed_;
        acc ^= 46141u;
        acc += (n + 1652u) ^ seed_;
        acc += (n + 104u) ^ seed_;
        acc += (n + 1524u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 2819u; }
        if ((n & 7u) == 2u) { acc ^= 91u; }
        acc += (n + 534u) ^ seed_;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1505u; }
        acc ^= 36658u;
        acc += (n + 1385u) ^ seed_;
        if ((n & 7u) == 2u) { acc ^= 2982u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2634u; }
        acc ^= 17099u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2397u; }
        acc ^= 62782u;
        acc ^= 3181u;
        acc ^= 36248u;
        acc += (n + 957u) ^ seed_;
        acc ^= 10499u;
        if ((n & 7u) == 4u) { acc ^= 531u; }
        if ((n & 7u) == 5u) { acc ^= 2731u; }
        if ((n & 7u) == 2u) { acc ^= 1641u; }
        acc ^= 26143u;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2439u; }
        if ((n & 7u) == 2u) { acc ^= 1844u; }
        acc ^= 10639u;
        acc ^= 34449u;
        acc += (n + 1029u) ^ seed_;
        if ((n & 7u) == 2u) { acc ^= 327u; }
        acc += (n + 1155u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1313u; }
        acc += (n + 2302u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 2018u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2800u; }
        acc += (n + 61u) ^ seed_;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2770u; }
        if ((n & 7u) == 4u) { acc ^= 234u; }
        if ((n & 7u) == 3u) { acc ^= 2699u; }
        acc ^= 52289u;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1620u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 1324u; }
        acc ^= 61228u;
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 1362u; }
        acc ^= 36922u;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 969u; }
        acc ^= 56381u;
        acc ^= 13033u;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1190u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2007u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 1550u; }
        if ((n & 7u) == 2u) { acc ^= 923u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 780u; }
        if ((n & 7u) == 3u) { acc ^= 1498u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1652u; }
        acc += (n + 931u) ^ seed_;
        if ((n & 7u) == 2u) { acc ^= 1466u; }
        if ((n & 7u) == 2u) { acc ^= 1508u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 2805u; }
        if ((n & 7u) == 4u) { acc ^= 101u; }
        acc ^= 58447u;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2172u; }
        if ((n & 7u) == 0u) { acc ^= 2006u; }
        acc += (n + 483u) ^ seed_;
        if ((n & 7u) == 2u) { acc ^= 2427u; }
        acc += (n + 2114u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 2559u; }
        if ((n & 7u) == 5u) { acc ^= 1454u; }
        if ((n & 7u) == 5u) { acc ^= 60u; }
        acc ^= 15477u;
        acc += (n + 893u) ^ seed_;
        acc ^= 35676u;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2381u; }
        if ((n & 7u) == 1u) { acc ^= 610u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2117u; }
        if ((n & 7u) == 0u) { acc ^= 661u; }
        if ((n & 7u) == 3u) { acc ^= 89u; }
        acc ^= 54177u;
        if ((n & 7u) == 4u) { acc ^= 2099u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 24u; }
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1168u; }
        if ((n & 7u) == 3u) { acc ^= 703u; }
        acc += (n + 2015u) ^ seed_;
        acc += (n + 2669u) ^ seed_;
        acc ^= 61524u;
        acc += (n + 2043u) ^ seed_;
        acc ^= 9166u;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2633u; }
        acc += (n + 2420u) ^ seed_;
        acc += (n + 2531u) ^ seed_;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 1943u; }
        acc ^= 65418u;
        if ((n & 7u) == 2u) { acc ^= 2551u; }
        acc += (n + 2041u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1445u; }
        acc ^= 37637u;
        if ((n & 7u) == 5u) { acc ^= 640u; }
        acc += (n + 2713u) ^ seed_;
        acc += (n + 2045u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 2807u; }
        acc += (n + 2570u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 1107u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2517u; }
        acc ^= 51632u;
        acc += (n + 1235u) ^ seed_;
        if ((n & 7u) == 2u) { acc ^= 2997u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 342u; }
        acc += (n + 790u) ^ seed_;
        acc ^= 26592u;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1725u; }
        if ((n & 7u) == 5u) { acc ^= 2293u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2277u; }
        if ((n & 7u) == 4u) { acc ^= 319u; }
        return acc;
    }
 private:
    unsigned seed_;
};
template <int K103>
unsigned mem_shader_slot_501e_0013(unsigned n) {
    unsigned acc = static_cast<unsigned>(K103) + 50u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 1727u; }
    acc += (n + 3542u) ^ 177u;
    acc ^= 4132u;
    /* step 314c */ acc = (acc << 1) ^ 3965u;
    /* step b2b0 */ acc = (acc << 1) ^ 2577u;
    /* step 79ed */ acc = (acc << 1) ^ 20u;
    acc += (n + 3652u) ^ 196u;
    acc ^= 29450u;
    /* step 4294 */ acc = (acc << 1) ^ 3626u;
    if ((n & 8u) == 8u) { acc += 1020u; } else { acc ^= 180u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 1296u; }
    acc += (n + 3862u) ^ 195u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 2081u; }
    /* step 916c */ acc = (acc << 1) ^ 2185u;
    if ((n & 4u) == 4u) { acc += 2493u; } else { acc ^= 225u; }
    /* step 568d */ acc = (acc << 1) ^ 1199u;
    if ((n & 4u) == 4u) { acc += 371u; } else { acc ^= 149u; }
    acc += (n + 2199u) ^ 201u;
    acc ^= 43383u;
    acc += (n + 1614u) ^ 42u;
    if ((n & 1u) == 1u) { acc += 756u; } else { acc ^= 191u; }
    acc ^= 59729u;
    acc += (n + 377u) ^ 214u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 3086u; }
    if ((n & 4u) == 0u) { acc += 1228u; } else { acc ^= 65u; }
    acc ^= 61604u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3314u; }
    acc ^= 25054u;
    if ((n & 2u) == 0u) { acc += 1653u; } else { acc ^= 83u; }
    if ((n & 4u) == 0u) { acc += 156u; } else { acc ^= 22u; }
    if ((n & 4u) == 0u) { acc += 2783u; } else { acc ^= 221u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 3428u; }
    acc += (n + 1048u) ^ 238u;
    acc += (n + 900u) ^ 108u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 2818u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 2409u; }
    acc += (n + 728u) ^ 11u;
    acc += (n + 3296u) ^ 96u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3875u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 50u; }
    acc += (n + 2662u) ^ 43u;
    /* step 9c7a */ acc = (acc << 1) ^ 3330u;
    if ((n & 4u) == 4u) { acc += 3441u; } else { acc ^= 216u; }
    acc ^= 23870u;
    acc ^= 25235u;
    acc ^= 58177u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 2618u; }
    /* step 4861 */ acc = (acc << 1) ^ 3091u;
    /* step ca5b */ acc = (acc << 1) ^ 1317u;
    /* step fb5f */ acc = (acc << 1) ^ 3504u;
    acc ^= 38948u;
    /* step 2cc2 */ acc = (acc << 1) ^ 5u;
    /* step d762 */ acc = (acc << 1) ^ 1975u;
    acc ^= 12875u;
    acc += (n + 2101u) ^ 233u;
    acc += (n + 815u) ^ 28u;
    acc += (n + 171u) ^ 84u;
    if ((n & 4u) == 4u) { acc += 3598u; } else { acc ^= 54u; }
    acc += (n + 3453u) ^ 32u;
    acc ^= 29415u;
    acc ^= 58530u;
    acc += (n + 149u) ^ 101u;
    acc ^= 54994u;
    /* step 52d2 */ acc = (acc << 1) ^ 367u;
    acc += (n + 1340u) ^ 135u;
    acc ^= 34255u;
    /* step a4ff */ acc = (acc << 1) ^ 3355u;
    acc ^= 61478u;
    if ((n & 1u) == 1u) { acc += 2955u; } else { acc ^= 110u; }
    acc ^= 22947u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 231u; }
    /* step 0ab9 */ acc = (acc << 1) ^ 3632u;
    if ((n & 8u) == 8u) { acc += 556u; } else { acc ^= 157u; }
    acc ^= 32434u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 3451u; }
    acc += (n + 861u) ^ 161u;
    if ((n & 2u) == 2u) { acc += 3555u; } else { acc ^= 57u; }
    acc += (n + 1988u) ^ 241u;
    acc += (n + 201u) ^ 31u;
    acc ^= 62032u;
    if ((n & 4u) == 0u) { acc += 2572u; } else { acc ^= 183u; }
    acc ^= 31063u;
    if ((n & 4u) == 4u) { acc += 3261u; } else { acc ^= 60u; }
    acc ^= 36334u;
    if ((n & 2u) == 2u) { acc += 3686u; } else { acc ^= 176u; }
    acc ^= 47403u;
    acc ^= 43599u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 2995u; }
    acc ^= 4013u;
    acc += (n + 1736u) ^ 81u;
    acc += (n + 2073u) ^ 33u;
    /* step 05d6 */ acc = (acc << 1) ^ 2744u;
    if ((n & 4u) == 0u) { acc += 3121u; } else { acc ^= 143u; }
    acc += (n + 988u) ^ 173u;
    acc ^= 61925u;
    acc += (n + 1205u) ^ 55u;
    acc += (n + 3867u) ^ 180u;
    if ((n & 1u) == 0u) { acc += 687u; } else { acc ^= 191u; }
    if ((n & 2u) == 0u) { acc += 1443u; } else { acc ^= 107u; }
    acc += (n + 3778u) ^ 158u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1098u; }
    if ((n & 8u) == 8u) { acc += 3848u; } else { acc ^= 130u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 3581u; }
    acc += (n + 3467u) ^ 73u;
    acc += (n + 2967u) ^ 40u;
    acc += (n + 2267u) ^ 249u;
    acc ^= 5019u;
    /* step d48b */ acc = (acc << 1) ^ 627u;
    /* step c26c */ acc = (acc << 1) ^ 2510u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 1589u; }
    acc ^= 13741u;
    /* step 51da */ acc = (acc << 1) ^ 1626u;
    acc += (n + 3891u) ^ 99u;
    if ((n & 4u) == 4u) { acc += 132u; } else { acc ^= 251u; }
    /* step 4e67 */ acc = (acc << 1) ^ 2229u;
    acc ^= 7371u;
    /* step 4b0c */ acc = (acc << 1) ^ 1676u;
    acc += (n + 2061u) ^ 114u;
    if ((n & 4u) == 0u) { acc += 96u; } else { acc ^= 163u; }
    if ((n & 2u) == 2u) { acc += 144u; } else { acc ^= 252u; }
    acc ^= 36076u;
    /* step 7230 */ acc = (acc << 1) ^ 2767u;
    acc ^= 47395u;
    acc ^= 61798u;
    acc ^= 21869u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 841u; }
    acc += (n + 2375u) ^ 56u;
    acc += (n + 2816u) ^ 215u;
    if ((n & 1u) == 0u) { acc += 3604u; } else { acc ^= 68u; }
    acc ^= 22019u;
    /* step 387a */ acc = (acc << 1) ^ 586u;
    /* step 4976 */ acc = (acc << 1) ^ 3568u;
    acc ^= 4245u;
    /* step d90a */ acc = (acc << 1) ^ 2966u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1339u; }
    if ((n & 2u) == 2u) { acc += 1677u; } else { acc ^= 68u; }
    acc += (n + 1986u) ^ 109u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 3283u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 366u; }
    acc += (n + 1466u) ^ 164u;
    /* step 254d */ acc = (acc << 1) ^ 3291u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 1552u; }
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 908u; }
    acc ^= 37688u;
    acc += (n + 1475u) ^ 70u;
    acc += (n + 947u) ^ 196u;
    if ((n & 1u) == 1u) { acc += 559u; } else { acc ^= 207u; }
    if ((n & 4u) == 4u) { acc += 712u; } else { acc ^= 69u; }
    acc += (n + 3615u) ^ 244u;
    if ((n & 4u) == 0u) { acc += 1501u; } else { acc ^= 139u; }
    acc += (n + 2487u) ^ 55u;
    /* step a63f */ acc = (acc << 1) ^ 1042u;
    acc ^= 41114u;
    acc += (n + 632u) ^ 22u;
    /* step 5145 */ acc = (acc << 1) ^ 2717u;
    if ((n & 8u) == 0u) { acc += 2988u; } else { acc ^= 231u; }
    /* step 12e3 */ acc = (acc << 1) ^ 1104u;
    /* step aba0 */ acc = (acc << 1) ^ 2772u;
    if ((n & 8u) == 0u) { acc += 1351u; } else { acc ^= 83u; }
    if ((n & 4u) == 4u) { acc += 1134u; } else { acc ^= 135u; }
    acc ^= 27921u;
    /* step 615f */ acc = (acc << 1) ^ 2737u;
    acc ^= 51297u;
    acc += (n + 780u) ^ 17u;
    acc ^= 64110u;
    acc += (n + 299u) ^ 252u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 1211u; }
    /* step 6e2d */ acc = (acc << 1) ^ 2537u;
    acc += (n + 3493u) ^ 27u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 2572u; }
    if ((n & 8u) == 0u) { acc += 282u; } else { acc ^= 202u; }
    /* step baa7 */ acc = (acc << 1) ^ 120u;
    acc ^= 17227u;
    acc += (n + 2896u) ^ 89u;
    acc ^= 62116u;
    if ((n & 4u) == 4u) { acc += 388u; } else { acc ^= 95u; }
    acc += (n + 3620u) ^ 88u;
    acc ^= 53674u;
    acc ^= 31641u;
    /* step 6a0d */ acc = (acc << 1) ^ 869u;
    /* step 1096 */ acc = (acc << 1) ^ 1404u;
    if ((n & 1u) == 1u) { acc += 428u; } else { acc ^= 9u; }
    acc += (n + 2480u) ^ 241u;
    acc ^= 51398u;
    acc ^= 39808u;
    /* step b5d5 */ acc = (acc << 1) ^ 3902u;
    acc += (n + 3552u) ^ 152u;
    /* step 4b8b */ acc = (acc << 1) ^ 453u;
    if ((n & 4u) == 0u) { acc += 2830u; } else { acc ^= 201u; }
    acc += (n + 603u) ^ 78u;
    /* step 4ef1 */ acc = (acc << 1) ^ 2885u;
    acc ^= 54924u;
    if ((n & 8u) == 8u) { acc += 2066u; } else { acc ^= 8u; }
    /* step b14c */ acc = (acc << 1) ^ 2926u;
    acc ^= 43899u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 2444u; }
    if ((n & 2u) == 0u) { acc += 3982u; } else { acc ^= 34u; }
    acc ^= 58185u;
    acc += (n + 3825u) ^ 19u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2822u; }
    acc += (n + 427u) ^ 227u;
    /* step e9b5 */ acc = (acc << 1) ^ 1364u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 246u; }
    if ((n & 2u) == 0u) { acc += 827u; } else { acc ^= 72u; }
    acc ^= 17953u;
    if ((n & 4u) == 0u) { acc += 1486u; } else { acc ^= 10u; }
    acc += (n + 846u) ^ 243u;
    acc += (n + 837u) ^ 115u;
    acc ^= 10443u;
    acc ^= 16558u;
    acc += (n + 3510u) ^ 62u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 1226u; }
    /* step 0ac9 */ acc = (acc << 1) ^ 2815u;
    /* step c832 */ acc = (acc << 1) ^ 3722u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2160u; }
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 445u; }
    acc ^= 1909u;
    acc ^= 50161u;
    if ((n & 4u) == 4u) { acc += 2254u; } else { acc ^= 21u; }
    /* step e3e3 */ acc = (acc << 1) ^ 1065u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1870u; }
    acc ^= 4577u;
    /* step 7ff9 */ acc = (acc << 1) ^ 1135u;
    if ((n & 1u) == 0u) { acc += 1123u; } else { acc ^= 152u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3559u; }
    acc ^= 24657u;
    acc ^= 31780u;
    acc ^= 22505u;
    acc ^= 293u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 2771u; }
    /* step 9a2a */ acc = (acc << 1) ^ 3363u;
    /* step 1494 */ acc = (acc << 1) ^ 3219u;
    if ((n & 1u) == 1u) { acc += 827u; } else { acc ^= 49u; }
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 2530u; }
    /* step 6811 */ acc = (acc << 1) ^ 3869u;
    acc += (n + 2365u) ^ 122u;
    acc += (n + 3908u) ^ 211u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 580u; }
    return acc;
}
template <int K200>
unsigned mem_shader_slot_501e_0014(unsigned n) {
    unsigned acc = static_cast<unsigned>(K200) + 81u;
    acc += (n + 1027u) ^ 119u;
    /* step 806b */ acc = (acc << 1) ^ 394u;
    acc += (n + 1827u) ^ 54u;
    acc += (n + 2731u) ^ 138u;
    if ((n & 2u) == 0u) { acc += 1870u; } else { acc ^= 21u; }
    /* step ba2a */ acc = (acc << 1) ^ 1763u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1833u; }
    if ((n & 4u) == 4u) { acc += 29u; } else { acc ^= 229u; }
    /* step b625 */ acc = (acc << 1) ^ 2961u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 2559u; }
    if ((n & 8u) == 8u) { acc += 1462u; } else { acc ^= 54u; }
    acc ^= 51347u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 2950u; }
    acc ^= 50329u;
    acc += (n + 3905u) ^ 51u;
    /* step 0473 */ acc = (acc << 1) ^ 3484u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2777u; }
    acc += (n + 1312u) ^ 136u;
    if ((n & 4u) == 4u) { acc += 3457u; } else { acc ^= 248u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3185u; }
    /* step a556 */ acc = (acc << 1) ^ 3829u;
    if ((n & 8u) == 8u) { acc += 1790u; } else { acc ^= 72u; }
    acc ^= 15283u;
    acc += (n + 3934u) ^ 163u;
    /* step 275e */ acc = (acc << 1) ^ 445u;
    if ((n & 4u) == 0u) { acc += 597u; } else { acc ^= 117u; }
    /* step be79 */ acc = (acc << 1) ^ 2965u;
    acc ^= 22755u;
    acc ^= 20415u;
    acc += (n + 292u) ^ 241u;
    acc += (n + 1398u) ^ 42u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 2503u; }
    /* step f4eb */ acc = (acc << 1) ^ 1605u;
    acc += (n + 152u) ^ 232u;
    acc += (n + 1406u) ^ 244u;
    acc += (n + 554u) ^ 87u;
    acc ^= 45384u;
    acc ^= 33466u;
    /* step 1f34 */ acc = (acc << 1) ^ 2769u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 3359u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 851u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2420u; }
    acc ^= 23463u;
    acc += (n + 3632u) ^ 2u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2393u; }
    if ((n & 2u) == 2u) { acc += 959u; } else { acc ^= 205u; }
    acc += (n + 3197u) ^ 35u;
    /* step e346 */ acc = (acc << 1) ^ 1907u;
    /* step ef3f */ acc = (acc << 1) ^ 298u;
    acc += (n + 2559u) ^ 137u;
    acc ^= 21825u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 3134u; }
    acc ^= 54917u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3290u; }
    acc += (n + 3964u) ^ 121u;
    /* step f149 */ acc = (acc << 1) ^ 3374u;
    if ((n & 8u) == 0u) { acc += 1604u; } else { acc ^= 164u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 2671u; }
    acc ^= 15511u;
    acc ^= 45607u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 378u; }
    acc += (n + 2327u) ^ 89u;
    if ((n & 1u) == 0u) { acc += 1380u; } else { acc ^= 160u; }
    acc ^= 1033u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 3701u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3015u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 1719u; }
    if ((n & 4u) == 4u) { acc += 1299u; } else { acc ^= 198u; }
    acc += (n + 2159u) ^ 68u;
    acc ^= 40251u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 1666u; }
    /* step d737 */ acc = (acc << 1) ^ 2689u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1553u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 1894u; }
    acc ^= 21510u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2964u; }
    acc += (n + 3064u) ^ 234u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 1478u; }
    acc ^= 59937u;
    if ((n & 2u) == 0u) { acc += 58u; } else { acc ^= 249u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 799u; }
    acc ^= 54190u;
    acc += (n + 1460u) ^ 151u;
    if ((n & 4u) == 4u) { acc += 521u; } else { acc ^= 244u; }
    acc ^= 8300u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3387u; }
    acc += (n + 1711u) ^ 21u;
    /* step e9ec */ acc = (acc << 1) ^ 1612u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3882u; }
    acc ^= 4376u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 1275u; }
    acc += (n + 1481u) ^ 23u;
    if ((n & 4u) == 0u) { acc += 2992u; } else { acc ^= 242u; }
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 1524u; }
    acc += (n + 1866u) ^ 108u;
    if ((n & 8u) == 0u) { acc += 3608u; } else { acc ^= 165u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 2745u; }
    /* step 6eb1 */ acc = (acc << 1) ^ 2791u;
    acc += (n + 2841u) ^ 81u;
    if ((n & 1u) == 0u) { acc += 2371u; } else { acc ^= 215u; }
    acc += (n + 1164u) ^ 231u;
    acc += (n + 1540u) ^ 6u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 3034u; }
    /* step 0877 */ acc = (acc << 1) ^ 682u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 1040u; }
    if ((n & 8u) == 0u) { acc += 1804u; } else { acc ^= 47u; }
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 3653u; }
    acc ^= 16730u;
    acc ^= 31949u;
    if ((n & 8u) == 8u) { acc += 3828u; } else { acc ^= 202u; }
    /* step 3fbb */ acc = (acc << 1) ^ 2259u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1610u; }
    /* step 678e */ acc = (acc << 1) ^ 2147u;
    /* step 96b4 */ acc = (acc << 1) ^ 1427u;
    acc += (n + 2313u) ^ 88u;
    if ((n & 8u) == 0u) { acc += 2285u; } else { acc ^= 232u; }
    acc ^= 50784u;
    acc ^= 13104u;
    /* step 6ea1 */ acc = (acc << 1) ^ 1806u;
    acc ^= 30768u;
    if ((n & 8u) == 8u) { acc += 2736u; } else { acc ^= 101u; }
    if ((n & 1u) == 1u) { acc += 2333u; } else { acc ^= 121u; }
    /* step 23a0 */ acc = (acc << 1) ^ 1229u;
    acc ^= 7243u;
    acc += (n + 3859u) ^ 127u;
    /* step 08e7 */ acc = (acc << 1) ^ 2537u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1434u; }
    if ((n & 2u) == 0u) { acc += 1682u; } else { acc ^= 112u; }
    acc ^= 21596u;
    /* step 10ae */ acc = (acc << 1) ^ 257u;
    /* step 01ee */ acc = (acc << 1) ^ 1110u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 846u; }
    acc += (n + 951u) ^ 159u;
    if ((n & 8u) == 8u) { acc += 1987u; } else { acc ^= 89u; }
    acc ^= 8674u;
    if ((n & 4u) == 0u) { acc += 1163u; } else { acc ^= 136u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1698u; }
    if ((n & 4u) == 4u) { acc += 3222u; } else { acc ^= 41u; }
    /* step 264b */ acc = (acc << 1) ^ 2360u;
    if ((n & 1u) == 0u) { acc += 1204u; } else { acc ^= 182u; }
    /* step ddd9 */ acc = (acc << 1) ^ 3156u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 2209u; }
    /* step af4a */ acc = (acc << 1) ^ 685u;
    /* step a0fa */ acc = (acc << 1) ^ 503u;
    acc ^= 30440u;
    acc ^= 38925u;
    acc += (n + 2605u) ^ 141u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 2793u; }
    if ((n & 2u) == 2u) { acc += 3763u; } else { acc ^= 218u; }
    if ((n & 1u) == 1u) { acc += 1395u; } else { acc ^= 251u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 729u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 2477u; }
    if ((n & 8u) == 0u) { acc += 3667u; } else { acc ^= 88u; }
    /* step d7e3 */ acc = (acc << 1) ^ 1002u;
    acc ^= 45082u;
    /* step 0423 */ acc = (acc << 1) ^ 1746u;
    /* step 2cd1 */ acc = (acc << 1) ^ 1803u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 3414u; }
    acc += (n + 1271u) ^ 64u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 3834u; }
    if ((n & 4u) == 4u) { acc += 2506u; } else { acc ^= 176u; }
    acc += (n + 282u) ^ 89u;
    if ((n & 4u) == 4u) { acc += 2997u; } else { acc ^= 229u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 2552u; }
    acc += (n + 731u) ^ 232u;
    acc += (n + 360u) ^ 152u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1475u; }
    acc += (n + 1058u) ^ 98u;
    /* step d6d4 */ acc = (acc << 1) ^ 3116u;
    acc ^= 46041u;
    acc += (n + 2973u) ^ 165u;
    acc += (n + 64u) ^ 21u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1756u; }
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1449u; }
    acc += (n + 1242u) ^ 143u;
    acc ^= 8146u;
    if ((n & 1u) == 1u) { acc += 2785u; } else { acc ^= 193u; }
    /* step 22cf */ acc = (acc << 1) ^ 3737u;
    /* step fc72 */ acc = (acc << 1) ^ 1451u;
    return acc;
}
class mem_shader_slot_501e_0015 {
 public:
    explicit mem_shader_slot_501e_0015(unsigned seed) : seed_(seed) {}
    unsigned fold(unsigned n) const {
        unsigned acc = seed_ ^ 697u;
        acc += (n + 1182u) ^ seed_;
        acc ^= 9430u;
        acc += (n + 1143u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 285u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2453u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1880u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 2960u; }
        acc += (n + 2989u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 2619u; }
        acc += (n + 1126u) ^ seed_;
        acc += (n + 2621u) ^ seed_;
        acc += (n + 901u) ^ seed_;
        if ((n & 7u) == 4u) { acc ^= 1164u; }
        acc += (n + 747u) ^ seed_;
        acc ^= 32279u;
        if ((n & 7u) == 5u) { acc ^= 592u; }
        if ((n & 7u) == 2u) { acc ^= 2741u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1525u; }
        if ((n & 7u) == 0u) { acc ^= 348u; }
        if ((n & 7u) == 1u) { acc ^= 1482u; }
        if ((n & 7u) == 5u) { acc ^= 1641u; }
        acc ^= 8086u;
        acc += (n + 1605u) ^ seed_;
        acc += (n + 30u) ^ seed_;
        acc += (n + 1711u) ^ seed_;
        acc += (n + 790u) ^ seed_;
        acc ^= 3044u;
        acc ^= 15915u;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1391u; }
        if ((n & 7u) == 0u) { acc ^= 168u; }
        acc ^= 59924u;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2079u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2194u; }
        if ((n & 7u) == 6u) { acc ^= 54u; }
        acc ^= 41330u;
        acc ^= 20143u;
        acc += (n + 1240u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1200u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1935u; }
        acc += (n + 1025u) ^ seed_;
        acc += (n + 2425u) ^ seed_;
        acc ^= 51672u;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 110u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2876u; }
        acc ^= 18488u;
        acc += (n + 1316u) ^ seed_;
        acc += (n + 1041u) ^ seed_;
        if ((n & 7u) == 6u) { acc ^= 1865u; }
        acc ^= 27321u;
        acc += (n + 806u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 298u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 655u; }
        acc ^= 11158u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1500u; }
        if ((n & 7u) == 0u) { acc ^= 1212u; }
        if ((n & 7u) == 5u) { acc ^= 1056u; }
        if ((n & 7u) == 4u) { acc ^= 2250u; }
        if ((n & 7u) == 4u) { acc ^= 2437u; }
        acc ^= 48411u;
        acc += (n + 2835u) ^ seed_;
        acc += (n + 968u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2691u; }
        acc ^= 48594u;
        if ((n & 7u) == 2u) { acc ^= 60u; }
        acc += (n + 1600u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1790u; }
        acc ^= 37034u;
        acc ^= 7462u;
        acc ^= 8282u;
        acc += (n + 47u) ^ seed_;
        acc ^= 30964u;
        if ((n & 7u) == 0u) { acc ^= 2203u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 175u; }
        acc += (n + 2067u) ^ seed_;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 1287u; }
        if ((n & 7u) == 6u) { acc ^= 2712u; }
        if ((n & 7u) == 2u) { acc ^= 323u; }
        if ((n & 7u) == 0u) { acc ^= 2523u; }
        acc += (n + 1299u) ^ seed_;
        acc ^= 56290u;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 154u; }
        if ((n & 7u) == 2u) { acc ^= 76u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2164u; }
        acc += (n + 947u) ^ seed_;
        acc += (n + 233u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 2977u; }
        if ((n & 7u) == 0u) { acc ^= 832u; }
        acc ^= 23247u;
        acc ^= 9560u;
        acc ^= 5942u;
        acc += (n + 672u) ^ seed_;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 445u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1235u; }
        acc ^= 40787u;
        acc ^= 9229u;
        acc ^= 53913u;
        if ((n & 7u) == 6u) { acc ^= 1759u; }
        if ((n & 7u) == 6u) { acc ^= 316u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2308u; }
        acc += (n + 2338u) ^ seed_;
        acc += (n + 1439u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 841u; }
        if ((n & 7u) == 0u) { acc ^= 681u; }
        acc += (n + 903u) ^ seed_;
        acc += (n + 1783u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 458u; }
        acc ^= 13764u;
        if ((n & 7u) == 5u) { acc ^= 1984u; }
        acc += (n + 2228u) ^ seed_;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2914u; }
        if ((n & 7u) == 2u) { acc ^= 610u; }
        acc ^= 27928u;
        if ((n & 7u) == 6u) { acc ^= 38u; }
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 242u; }
        acc += (n + 131u) ^ seed_;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 320u; }
        if ((n & 7u) == 5u) { acc ^= 2001u; }
        acc ^= 26802u;
        acc ^= 27600u;
        if ((n & 7u) == 5u) { acc ^= 2534u; }
        acc ^= 28558u;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 327u; }
        acc ^= 3171u;
        if ((n & 7u) == 3u) { acc ^= 985u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 1811u; }
        acc += (n + 2777u) ^ seed_;
        acc ^= 4528u;
        acc += (n + 2503u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 499u; }
        acc += (n + 1433u) ^ seed_;
        acc ^= 59427u;
        acc += (n + 2584u) ^ seed_;
        if ((n & 7u) == 1u) { acc ^= 2119u; }
        if ((n & 7u) == 5u) { acc ^= 1805u; }
        acc += (n + 1706u) ^ seed_;
        acc ^= 60860u;
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 509u; }
        if ((n & 7u) == 0u) { acc ^= 2295u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2774u; }
        acc += (n + 861u) ^ seed_;
        if ((n & 7u) == 4u) { acc ^= 57u; }
        acc ^= 63893u;
        acc ^= 55643u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1463u; }
        acc += (n + 1537u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1759u; }
        acc += (n + 727u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 2021u; }
        acc ^= 17719u;
        acc += (n + 2638u) ^ seed_;
        acc ^= 33606u;
        if ((n & 7u) == 2u) { acc ^= 1704u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2341u; }
        if ((n & 7u) == 3u) { acc ^= 319u; }
        acc += (n + 2767u) ^ seed_;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 1671u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 25u; }
        acc += (n + 394u) ^ seed_;
        for (unsigned i = 0; i < 3u; ++i) { acc += i + 1017u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2120u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 762u; }
        acc += (n + 1907u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 1771u; }
        acc += (n + 2964u) ^ seed_;
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 1926u; }
        if ((n & 7u) == 2u) { acc ^= 1168u; }
        if ((n & 7u) == 5u) { acc ^= 2412u; }
        acc += (n + 1283u) ^ seed_;
        if ((n & 7u) == 5u) { acc ^= 872u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 339u; }
        acc ^= 36756u;
        if ((n & 7u) == 2u) { acc ^= 187u; }
        if ((n & 7u) == 1u) { acc ^= 631u; }
        acc ^= 17606u;
        acc += (n + 127u) ^ seed_;
        acc += (n + 2294u) ^ seed_;
        acc ^= 62634u;
        if ((n & 7u) == 2u) { acc ^= 2458u; }
        if ((n & 7u) == 5u) { acc ^= 947u; }
        if ((n & 7u) == 4u) { acc ^= 508u; }
        if ((n & 7u) == 4u) { acc ^= 159u; }
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 716u; }
        acc ^= 20910u;
        if ((n & 7u) == 5u) { acc ^= 2522u; }
        acc += (n + 1905u) ^ seed_;
        if ((n & 7u) == 0u) { acc ^= 1700u; }
        acc += (n + 2319u) ^ seed_;
        for (unsigned i = 0; i < 2u; ++i) { acc += i + 2578u; }
        acc ^= 18198u;
        acc ^= 61579u;
        if ((n & 7u) == 4u) { acc ^= 2169u; }
        if ((n & 7u) == 1u) { acc ^= 1576u; }
        acc += (n + 2931u) ^ seed_;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 1616u; }
        acc += (n + 1138u) ^ seed_;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1470u; }
        acc ^= 229u;
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 448u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 150u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 25u; }
        acc ^= 15990u;
        if ((n & 7u) == 1u) { acc ^= 595u; }
        acc ^= 48358u;
        acc += (n + 2152u) ^ seed_;
        acc += (n + 2957u) ^ seed_;
        if ((n & 7u) == 3u) { acc ^= 2485u; }
        acc += (n + 2745u) ^ seed_;
        acc += (n + 354u) ^ seed_;
        acc ^= 1410u;
        if ((n & 7u) == 5u) { acc ^= 2487u; }
        for (unsigned i = 0; i < 5u; ++i) { acc += i + 2056u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 183u; }
        acc += (n + 1643u) ^ seed_;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 1538u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1501u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 1338u; }
        acc += (n + 2752u) ^ seed_;
        acc += (n + 1666u) ^ seed_;
        if ((n & 7u) == 2u) { acc ^= 365u; }
        acc ^= 10624u;
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 2636u; }
        acc ^= 35527u;
        if ((n & 7u) == 0u) { acc ^= 1264u; }
        if ((n & 7u) == 5u) { acc ^= 1600u; }
        for (unsigned i = 0; i < 6u; ++i) { acc += i + 1595u; }
        if ((n & 7u) == 2u) { acc ^= 1940u; }
        acc += (n + 2053u) ^ seed_;
        acc += (n + 1183u) ^ seed_;
        acc += (n + 2477u) ^ seed_;
        if ((n & 7u) == 0u) { acc ^= 697u; }
        if ((n & 7u) == 5u) { acc ^= 598u; }
        acc ^= 39745u;
        if ((n & 7u) == 0u) { acc ^= 2832u; }
        for (unsigned i = 0; i < 7u; ++i) { acc += i + 986u; }
        for (unsigned i = 0; i < 4u; ++i) { acc += i + 2837u; }
        acc ^= 3904u;
        return acc;
    }
 private:
    unsigned seed_;
};
template <int K65>
unsigned mem_shader_slot_501e_0016(unsigned n) {
    unsigned acc = static_cast<unsigned>(K65) + 48u;
    /* step 8072 */ acc = (acc << 1) ^ 2032u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3932u; }
    /* step 45df */ acc = (acc << 1) ^ 1402u;
    /* step 9743 */ acc = (acc << 1) ^ 546u;
    if ((n & 4u) == 4u) { acc += 1987u; } else { acc ^= 147u; }
    acc ^= 16818u;
    acc += (n + 2567u) ^ 10u;
    if ((n & 4u) == 0u) { acc += 3542u; } else { acc ^= 94u; }
    acc += (n + 3001u) ^ 208u;
    acc += (n + 1125u) ^ 177u;
    if ((n & 2u) == 0u) { acc += 1580u; } else { acc ^= 134u; }
    if ((n & 1u) == 1u) { acc += 1793u; } else { acc ^= 127u; }
    acc += (n + 683u) ^ 98u;
    acc += (n + 1361u) ^ 62u;
    if ((n & 4u) == 4u) { acc += 3557u; } else { acc ^= 42u; }
    if ((n & 2u) == 0u) { acc += 1152u; } else { acc ^= 60u; }
    acc += (n + 678u) ^ 192u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 3283u; }
    if ((n & 2u) == 2u) { acc += 2526u; } else { acc ^= 118u; }
    acc ^= 17885u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1122u; }
    acc ^= 31544u;
    /* step 93ab */ acc = (acc << 1) ^ 110u;
    acc ^= 39293u;
    if ((n & 4u) == 0u) { acc += 1154u; } else { acc ^= 77u; }
    acc ^= 36948u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 1526u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1435u; }
    /* step 59d9 */ acc = (acc << 1) ^ 413u;
    acc ^= 5322u;
    acc ^= 7468u;
    acc += (n + 134u) ^ 215u;
    /* step c8a1 */ acc = (acc << 1) ^ 676u;
    acc ^= 60060u;
    acc += (n + 3284u) ^ 223u;
    acc += (n + 210u) ^ 198u;
    /* step 654e */ acc = (acc << 1) ^ 3566u;
    /* step c70d */ acc = (acc << 1) ^ 129u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 3468u; }
    acc += (n + 204u) ^ 215u;
    acc += (n + 203u) ^ 97u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3993u; }
    /* step aa0a */ acc = (acc << 1) ^ 3613u;
    acc ^= 17789u;
    if ((n & 8u) == 0u) { acc += 1213u; } else { acc ^= 97u; }
    acc ^= 36193u;
    /* step 4700 */ acc = (acc << 1) ^ 1899u;
    /* step 39eb */ acc = (acc << 1) ^ 1471u;
    acc += (n + 3993u) ^ 128u;
    acc ^= 1409u;
    acc ^= 14773u;
    acc += (n + 2784u) ^ 134u;
    acc += (n + 2480u) ^ 240u;
    /* step 533a */ acc = (acc << 1) ^ 44u;
    /* step c2c3 */ acc = (acc << 1) ^ 1310u;
    acc += (n + 2359u) ^ 118u;
    /* step 9687 */ acc = (acc << 1) ^ 2829u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 1940u; }
    acc += (n + 3263u) ^ 194u;
    acc += (n + 1715u) ^ 207u;
    acc ^= 41809u;
    acc ^= 62422u;
    if ((n & 8u) == 8u) { acc += 2463u; } else { acc ^= 223u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 854u; }
    acc += (n + 644u) ^ 236u;
    /* step a648 */ acc = (acc << 1) ^ 446u;
    if ((n & 2u) == 0u) { acc += 911u; } else { acc ^= 45u; }
    acc += (n + 2122u) ^ 191u;
    acc ^= 244u;
    acc += (n + 3663u) ^ 167u;
    acc ^= 3867u;
    if ((n & 1u) == 0u) { acc += 3962u; } else { acc ^= 48u; }
    acc += (n + 583u) ^ 234u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3496u; }
    /* step 03ab */ acc = (acc << 1) ^ 506u;
    /* step d848 */ acc = (acc << 1) ^ 3598u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 1494u; }
    /* step bcfd */ acc = (acc << 1) ^ 3945u;
    acc += (n + 1587u) ^ 182u;
    acc ^= 37527u;
    acc += (n + 3569u) ^ 207u;
    if ((n & 8u) == 8u) { acc += 649u; } else { acc ^= 45u; }
    acc += (n + 3959u) ^ 218u;
    acc ^= 56688u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 3396u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 873u; }
    acc += (n + 151u) ^ 165u;
    /* step 0be6 */ acc = (acc << 1) ^ 1474u;
    /* step 2f38 */ acc = (acc << 1) ^ 830u;
    if ((n & 2u) == 2u) { acc += 1734u; } else { acc ^= 247u; }
    if ((n & 8u) == 0u) { acc += 1546u; } else { acc ^= 199u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3927u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 3514u; }
    acc ^= 30912u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 1706u; }
    acc ^= 42489u;
    /* step ab1b */ acc = (acc << 1) ^ 1741u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 718u; }
    acc += (n + 3186u) ^ 241u;
    acc += (n + 3817u) ^ 229u;
    acc += (n + 1604u) ^ 96u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1045u; }
    acc += (n + 2784u) ^ 66u;
    acc += (n + 3262u) ^ 118u;
    if ((n & 2u) == 0u) { acc += 3151u; } else { acc ^= 171u; }
    acc += (n + 2092u) ^ 46u;
    if ((n & 4u) == 4u) { acc += 3918u; } else { acc ^= 200u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 931u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1115u; }
    acc += (n + 2751u) ^ 190u;
    /* step cd4a */ acc = (acc << 1) ^ 793u;
    acc ^= 46016u;
    acc ^= 48027u;
    acc ^= 53234u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 247u; }
    if ((n & 1u) == 0u) { acc += 1696u; } else { acc ^= 120u; }
    acc += (n + 2039u) ^ 72u;
    /* step d73b */ acc = (acc << 1) ^ 2133u;
    /* step a139 */ acc = (acc << 1) ^ 1287u;
    if ((n & 4u) == 0u) { acc += 837u; } else { acc ^= 30u; }
    if ((n & 1u) == 1u) { acc += 1338u; } else { acc ^= 238u; }
    acc ^= 897u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1175u; }
    acc ^= 62902u;
    /* step 56f1 */ acc = (acc << 1) ^ 1173u;
    acc += (n + 826u) ^ 36u;
    if ((n & 1u) == 1u) { acc += 2632u; } else { acc ^= 147u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 3046u; }
    acc ^= 39361u;
    acc += (n + 2378u) ^ 96u;
    acc ^= 31407u;
    if ((n & 2u) == 0u) { acc += 347u; } else { acc ^= 89u; }
    acc ^= 32682u;
    acc ^= 25363u;
    /* step 3540 */ acc = (acc << 1) ^ 190u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 2076u; }
    if ((n & 2u) == 2u) { acc += 1522u; } else { acc ^= 128u; }
    /* step 051b */ acc = (acc << 1) ^ 3392u;
    acc += (n + 2030u) ^ 195u;
    acc ^= 43670u;
    /* step 69af */ acc = (acc << 1) ^ 2624u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 2080u; }
    acc += (n + 2406u) ^ 220u;
    if ((n & 8u) == 0u) { acc += 3934u; } else { acc ^= 139u; }
    /* step baa5 */ acc = (acc << 1) ^ 1190u;
    acc += (n + 483u) ^ 194u;
    acc ^= 43411u;
    acc ^= 23666u;
    /* step 3ffb */ acc = (acc << 1) ^ 2564u;
    acc += (n + 1806u) ^ 115u;
    if ((n & 1u) == 1u) { acc += 3132u; } else { acc ^= 250u; }
    /* step bd85 */ acc = (acc << 1) ^ 3510u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 2394u; }
    acc += (n + 1741u) ^ 233u;
    acc += (n + 1350u) ^ 178u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 582u; }
    acc ^= 27107u;
    if ((n & 8u) == 8u) { acc += 1441u; } else { acc ^= 181u; }
    /* step db17 */ acc = (acc << 1) ^ 3315u;
    acc ^= 37175u;
    acc ^= 35133u;
    if ((n & 1u) == 1u) { acc += 1981u; } else { acc ^= 94u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 2129u; }
    acc ^= 22480u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1352u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 865u; }
    if ((n & 2u) == 2u) { acc += 60u; } else { acc ^= 232u; }
    if ((n & 4u) == 4u) { acc += 3943u; } else { acc ^= 116u; }
    acc ^= 49009u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 1654u; }
    if ((n & 4u) == 4u) { acc += 95u; } else { acc ^= 18u; }
    /* step cc9f */ acc = (acc << 1) ^ 3799u;
    acc += (n + 3004u) ^ 93u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 899u; }
    acc += (n + 3254u) ^ 204u;
    /* step 9bd7 */ acc = (acc << 1) ^ 3877u;
    acc += (n + 1208u) ^ 219u;
    /* step 21dc */ acc = (acc << 1) ^ 1538u;
    /* step 05e2 */ acc = (acc << 1) ^ 225u;
    /* step dbea */ acc = (acc << 1) ^ 131u;
    if ((n & 4u) == 4u) { acc += 1100u; } else { acc ^= 73u; }
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 2776u; }
    acc += (n + 3629u) ^ 94u;
    if ((n & 8u) == 0u) { acc += 1613u; } else { acc ^= 127u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3484u; }
    acc ^= 23062u;
    if ((n & 1u) == 1u) { acc += 1410u; } else { acc ^= 150u; }
    acc += (n + 715u) ^ 248u;
    acc ^= 36778u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 234u; }
    if ((n & 2u) == 2u) { acc += 3358u; } else { acc ^= 71u; }
    /* step 6a50 */ acc = (acc << 1) ^ 3943u;
    acc += (n + 1784u) ^ 134u;
    acc ^= 36437u;
    if ((n & 4u) == 4u) { acc += 831u; } else { acc ^= 91u; }
    if ((n & 2u) == 0u) { acc += 2466u; } else { acc ^= 98u; }
    acc ^= 12150u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 3190u; }
    if ((n & 1u) == 1u) { acc += 2475u; } else { acc ^= 194u; }
    acc += (n + 1497u) ^ 100u;
    /* step fce6 */ acc = (acc << 1) ^ 2012u;
    /* step 6b1a */ acc = (acc << 1) ^ 1255u;
    /* step 1882 */ acc = (acc << 1) ^ 3644u;
    if ((n & 2u) == 0u) { acc += 3120u; } else { acc ^= 205u; }
    return acc;
}
template <int K98>
unsigned mem_shader_slot_501e_0017(unsigned n) {
    unsigned acc = static_cast<unsigned>(K98) + 39u;
    if ((n & 4u) == 0u) { acc += 2117u; } else { acc ^= 143u; }
    acc ^= 30704u;
    /* step fe2f */ acc = (acc << 1) ^ 3456u;
    if ((n & 8u) == 8u) { acc += 2612u; } else { acc ^= 138u; }
    acc ^= 32036u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 3452u; }
    acc ^= 52091u;
    acc ^= 4049u;
    acc += (n + 1796u) ^ 119u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3144u; }
    if ((n & 8u) == 0u) { acc += 3091u; } else { acc ^= 89u; }
    /* step 6d6a */ acc = (acc << 1) ^ 2071u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 2461u; }
    if ((n & 2u) == 2u) { acc += 2105u; } else { acc ^= 11u; }
    acc += (n + 451u) ^ 232u;
    /* step e6a8 */ acc = (acc << 1) ^ 3126u;
    acc += (n + 1598u) ^ 161u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 911u; }
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 899u; }
    /* step b8fa */ acc = (acc << 1) ^ 1076u;
    /* step 96a6 */ acc = (acc << 1) ^ 779u;
    /* step e1e6 */ acc = (acc << 1) ^ 2639u;
    acc += (n + 2404u) ^ 246u;
    acc ^= 19679u;
    acc += (n + 1351u) ^ 51u;
    if ((n & 8u) == 0u) { acc += 3891u; } else { acc ^= 170u; }
    acc += (n + 1962u) ^ 157u;
    /* step f125 */ acc = (acc << 1) ^ 1490u;
    if ((n & 2u) == 2u) { acc += 1401u; } else { acc ^= 192u; }
    acc ^= 16690u;
    /* step 925c */ acc = (acc << 1) ^ 661u;
    if ((n & 4u) == 0u) { acc += 397u; } else { acc ^= 115u; }
    acc ^= 27784u;
    acc += (n + 3096u) ^ 25u;
    /* step 2e33 */ acc = (acc << 1) ^ 3831u;
    acc += (n + 1398u) ^ 45u;
    acc += (n + 1665u) ^ 238u;
    if ((n & 2u) == 0u) { acc += 919u; } else { acc ^= 90u; }
    acc ^= 42029u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 3969u; }
    acc ^= 34484u;
    acc ^= 4606u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 29u; }
    if ((n & 8u) == 8u) { acc += 1366u; } else { acc ^= 72u; }
    if ((n & 2u) == 0u) { acc += 2238u; } else { acc ^= 72u; }
    acc ^= 6874u;
    acc += (n + 634u) ^ 242u;
    acc += (n + 266u) ^ 249u;
    acc ^= 61099u;
    /* step 4c12 */ acc = (acc << 1) ^ 173u;
    /* step b2cf */ acc = (acc << 1) ^ 3046u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 3712u; }
    /* step 3fd9 */ acc = (acc << 1) ^ 1986u;
    if ((n & 1u) == 0u) { acc += 3325u; } else { acc ^= 190u; }
    acc += (n + 2923u) ^ 132u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 2130u; }
    /* step 77cf */ acc = (acc << 1) ^ 3148u;
    acc ^= 43057u;
    if ((n & 2u) == 2u) { acc += 2169u; } else { acc ^= 140u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 2751u; }
    /* step e1cf */ acc = (acc << 1) ^ 3550u;
    acc ^= 31321u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 946u; }
    acc += (n + 1416u) ^ 218u;
    if ((n & 1u) == 1u) { acc += 2158u; } else { acc ^= 46u; }
    if ((n & 8u) == 8u) { acc += 1464u; } else { acc ^= 71u; }
    /* step cf52 */ acc = (acc << 1) ^ 2036u;
    acc += (n + 2429u) ^ 45u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 3261u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 1991u; }
    if ((n & 1u) == 1u) { acc += 1876u; } else { acc ^= 71u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 405u; }
    acc += (n + 2826u) ^ 64u;
    /* step ddca */ acc = (acc << 1) ^ 1094u;
    acc += (n + 3916u) ^ 182u;
    acc += (n + 1261u) ^ 189u;
    if ((n & 1u) == 1u) { acc += 2458u; } else { acc ^= 245u; }
    acc += (n + 3237u) ^ 86u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 71u; }
    if ((n & 4u) == 4u) { acc += 1664u; } else { acc ^= 48u; }
    if ((n & 8u) == 8u) { acc += 3440u; } else { acc ^= 62u; }
    /* step 9a71 */ acc = (acc << 1) ^ 506u;
    if ((n & 1u) == 0u) { acc += 678u; } else { acc ^= 171u; }
    /* step b4ab */ acc = (acc << 1) ^ 673u;
    if ((n & 2u) == 0u) { acc += 3797u; } else { acc ^= 95u; }
    acc += (n + 2951u) ^ 177u;
    /* step b644 */ acc = (acc << 1) ^ 1065u;
    acc ^= 47692u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 3205u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1578u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 721u; }
    acc ^= 43123u;
    /* step 0858 */ acc = (acc << 1) ^ 1972u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 1693u; }
    acc += (n + 743u) ^ 160u;
    /* step 1a4e */ acc = (acc << 1) ^ 3363u;
    acc += (n + 2853u) ^ 156u;
    acc += (n + 3595u) ^ 137u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 3755u; }
    if ((n & 1u) == 0u) { acc += 311u; } else { acc ^= 20u; }
    acc ^= 30562u;
    if ((n & 1u) == 0u) { acc += 2755u; } else { acc ^= 9u; }
    /* step 7642 */ acc = (acc << 1) ^ 2717u;
    if ((n & 2u) == 0u) { acc += 1784u; } else { acc ^= 7u; }
    /* step 75a5 */ acc = (acc << 1) ^ 3616u;
    acc ^= 65005u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 2366u; }
    if ((n & 8u) == 8u) { acc += 3716u; } else { acc ^= 214u; }
    acc ^= 20973u;
    acc ^= 32857u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 1911u; }
    if ((n & 1u) == 1u) { acc += 1005u; } else { acc ^= 48u; }
    /* step c3e0 */ acc = (acc << 1) ^ 255u;
    acc ^= 33527u;
    if ((n & 4u) == 4u) { acc += 584u; } else { acc ^= 153u; }
    acc ^= 50544u;
    acc += (n + 444u) ^ 127u;
    acc ^= 22814u;
    /* step 700b */ acc = (acc << 1) ^ 3544u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 2710u; }
    /* step 9df5 */ acc = (acc << 1) ^ 2989u;
    if ((n & 4u) == 4u) { acc += 899u; } else { acc ^= 100u; }
    acc += (n + 3718u) ^ 193u;
    /* step b771 */ acc = (acc << 1) ^ 889u;
    acc += (n + 3642u) ^ 168u;
    if ((n & 2u) == 0u) { acc += 3022u; } else { acc ^= 52u; }
    acc ^= 38104u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 868u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 1820u; }
    if ((n & 1u) == 0u) { acc += 2567u; } else { acc ^= 168u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3807u; }
    /* step 841b */ acc = (acc << 1) ^ 3086u;
    /* step 0b6f */ acc = (acc << 1) ^ 1267u;
    if ((n & 8u) == 8u) { acc += 3145u; } else { acc ^= 68u; }
    if ((n & 8u) == 0u) { acc += 2679u; } else { acc ^= 110u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 2157u; }
    acc ^= 28079u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2646u; }
    /* step 8fc2 */ acc = (acc << 1) ^ 1546u;
    acc ^= 52142u;
    acc ^= 40192u;
    acc ^= 1667u;
    acc ^= 5515u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 3748u; }
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3057u; }
    if ((n & 4u) == 4u) { acc += 3867u; } else { acc ^= 57u; }
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 1104u; }
    acc += (n + 3766u) ^ 11u;
    if ((n & 4u) == 4u) { acc += 912u; } else { acc ^= 62u; }
    acc += (n + 1354u) ^ 216u;
    acc += (n + 3275u) ^ 177u;
    for (unsigned int i = 0; i < 11u; ++i) { acc ^= i + 3195u; }
    acc += (n + 251u) ^ 231u;
    acc ^= 12831u;
    /* step f41d */ acc = (acc << 1) ^ 2953u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1010u; }
    if ((n & 4u) == 0u) { acc += 3676u; } else { acc ^= 210u; }
    acc ^= 8205u;
    if ((n & 4u) == 0u) { acc += 2656u; } else { acc ^= 162u; }
    acc ^= 17133u;
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 3525u; }
    if ((n & 1u) == 0u) { acc += 2341u; } else { acc ^= 90u; }
    /* step 0154 */ acc = (acc << 1) ^ 2745u;
    acc += (n + 3704u) ^ 23u;
    /* step da2d */ acc = (acc << 1) ^ 3854u;
    /* step 5f96 */ acc = (acc << 1) ^ 2040u;
    if ((n & 4u) == 0u) { acc += 2498u; } else { acc ^= 78u; }
    if ((n & 8u) == 0u) { acc += 463u; } else { acc ^= 73u; }
    /* step ce10 */ acc = (acc << 1) ^ 1422u;
    acc ^= 6307u;
    /* step 91f2 */ acc = (acc << 1) ^ 3985u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 1978u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 2306u; }
    acc ^= 17833u;
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 435u; }
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 3173u; }
    /* step 10ad */ acc = (acc << 1) ^ 3035u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1254u; }
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 155u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 1241u; }
    /* step 3b8c */ acc = (acc << 1) ^ 817u;
    acc += (n + 1915u) ^ 48u;
    if ((n & 4u) == 4u) { acc += 2713u; } else { acc ^= 81u; }
    acc += (n + 2883u) ^ 175u;
    if ((n & 1u) == 1u) { acc += 2934u; } else { acc ^= 247u; }
    if ((n & 8u) == 0u) { acc += 944u; } else { acc ^= 186u; }
    for (unsigned int i = 0; i < 9u; ++i) { acc ^= i + 57u; }
    acc += (n + 1058u) ^ 121u;
    acc ^= 10199u;
    acc += (n + 1264u) ^ 50u;
    acc ^= 62054u;
    /* step 49ed */ acc = (acc << 1) ^ 2703u;
    for (unsigned int i = 0; i < 5u; ++i) { acc ^= i + 1140u; }
    acc ^= 35612u;
    if ((n & 2u) == 0u) { acc += 2985u; } else { acc ^= 52u; }
    if ((n & 1u) == 1u) { acc += 1210u; } else { acc ^= 205u; }
    if ((n & 1u) == 0u) { acc += 155u; } else { acc ^= 102u; }
    acc += (n + 2538u) ^ 75u;
    /* step ac20 */ acc = (acc << 1) ^ 3554u;
    if ((n & 8u) == 0u) { acc += 3202u; } else { acc ^= 189u; }
    acc ^= 18537u;
    if ((n & 4u) == 0u) { acc += 768u; } else { acc ^= 73u; }
    if ((n & 2u) == 2u) { acc += 174u; } else { acc ^= 216u; }
    /* step 00bf */ acc = (acc << 1) ^ 1657u;
    acc ^= 11333u;
    acc += (n + 2642u) ^ 56u;
    acc += (n + 2070u) ^ 168u;
    /* step 1f15 */ acc = (acc << 1) ^ 3428u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 3515u; }
    acc ^= 1777u;
    acc ^= 28532u;
    acc ^= 31847u;
    acc += (n + 1747u) ^ 96u;
    acc ^= 5539u;
    acc += (n + 79u) ^ 22u;
    acc += (n + 3237u) ^ 233u;
    /* step 5de9 */ acc = (acc << 1) ^ 704u;
    /* step 9182 */ acc = (acc << 1) ^ 803u;
    acc += (n + 3966u) ^ 186u;
    /* step a1ce */ acc = (acc << 1) ^ 695u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 1453u; }
    acc ^= 58437u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 3167u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 1972u; }
    acc ^= 46655u;
    acc ^= 60607u;
    /* step 39ac */ acc = (acc << 1) ^ 3368u;
    acc ^= 57371u;
    acc ^= 33622u;
    acc += (n + 1407u) ^ 153u;
    if ((n & 1u) == 0u) { acc += 3432u; } else { acc ^= 128u; }
    /* step 3b75 */ acc = (acc << 1) ^ 1308u;
    acc += (n + 3334u) ^ 119u;
    /* step 71ce */ acc = (acc << 1) ^ 1852u;
    acc += (n + 3207u) ^ 19u;
    acc += (n + 2027u) ^ 68u;
    if ((n & 4u) == 0u) { acc += 1035u; } else { acc ^= 6u; }
    acc ^= 46324u;
    return acc;
}
static unsigned mem_shader_slot_501e_0018(unsigned n) {
    unsigned acc = 31478u;
    acc += (n + 2012u) ^ 245u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1534u; }
    acc += (n + 407u) ^ 133u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 501u; }
    /* step a91f */ acc = (acc << 1) ^ 3194u;
    acc += (n + 1315u) ^ 133u;
    /* step e8c6 */ acc = (acc << 1) ^ 3997u;
    acc += (n + 3852u) ^ 62u;
    acc += (n + 2176u) ^ 61u;
    acc += (n + 2153u) ^ 205u;
    if ((n & 4u) == 0u) { acc += 3866u; } else { acc ^= 42u; }
    acc ^= 46985u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 2211u; }
    acc ^= 63675u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 3165u; }
    if ((n & 1u) == 1u) { acc += 2100u; } else { acc ^= 237u; }
    acc ^= 41441u;
    acc ^= 36382u;
    acc += (n + 1253u) ^ 208u;
    acc ^= 8915u;
    /* step 7961 */ acc = (acc << 1) ^ 3450u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 1485u; }
    /* step d6f9 */ acc = (acc << 1) ^ 40u;
    if ((n & 2u) == 2u) { acc += 1843u; } else { acc ^= 186u; }
    acc ^= 57646u;
    if ((n & 2u) == 2u) { acc += 1546u; } else { acc ^= 101u; }
    if ((n & 4u) == 4u) { acc += 482u; } else { acc ^= 235u; }
    /* step 5aa5 */ acc = (acc << 1) ^ 1042u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 639u; }
    if ((n & 1u) == 1u) { acc += 1510u; } else { acc ^= 80u; }
    /* step c5f4 */ acc = (acc << 1) ^ 854u;
    for (unsigned int i = 0; i < 7u; ++i) { acc ^= i + 1226u; }
    if ((n & 4u) == 0u) { acc += 348u; } else { acc ^= 253u; }
    acc += (n + 3210u) ^ 136u;
    if ((n & 1u) == 1u) { acc += 1767u; } else { acc ^= 50u; }
    acc += (n + 3379u) ^ 193u;
    acc += (n + 754u) ^ 86u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 2587u; }
    if ((n & 1u) == 1u) { acc += 3169u; } else { acc ^= 189u; }
    acc += (n + 2558u) ^ 127u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 2720u; }
    acc ^= 61744u;
    if ((n & 4u) == 0u) { acc += 509u; } else { acc ^= 61u; }
    acc ^= 17985u;
    for (unsigned int i = 0; i < 6u; ++i) { acc ^= i + 3238u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 3646u; }
    if ((n & 1u) == 0u) { acc += 2967u; } else { acc ^= 4u; }
    /* step be06 */ acc = (acc << 1) ^ 1720u;
    acc += (n + 969u) ^ 235u;
    acc ^= 64985u;
    if ((n & 1u) == 1u) { acc += 2371u; } else { acc ^= 126u; }
    if ((n & 2u) == 2u) { acc += 3179u; } else { acc ^= 108u; }
    if ((n & 4u) == 4u) { acc += 3436u; } else { acc ^= 159u; }
    acc ^= 49302u;
    /* step 6654 */ acc = (acc << 1) ^ 2474u;
    acc += (n + 1029u) ^ 69u;
    acc ^= 21983u;
    /* step 929d */ acc = (acc << 1) ^ 40u;
    acc += (n + 1977u) ^ 56u;
    if ((n & 8u) == 0u) { acc += 558u; } else { acc ^= 66u; }
    acc += (n + 78u) ^ 243u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 2622u; }
    acc += (n + 338u) ^ 37u;
    /* step c82c */ acc = (acc << 1) ^ 2994u;
    acc ^= 3924u;
    acc ^= 27689u;
    acc ^= 63159u;
    acc += (n + 3641u) ^ 115u;
    acc ^= 31664u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 2735u; }
    acc ^= 47243u;
    /* step 632d */ acc = (acc << 1) ^ 253u;
    for (unsigned int i = 0; i < 8u; ++i) { acc ^= i + 2452u; }
    if ((n & 1u) == 0u) { acc += 2373u; } else { acc ^= 166u; }
    acc ^= 49861u;
    acc ^= 18875u;
    /* step 6b10 */ acc = (acc << 1) ^ 1288u;
    if ((n & 4u) == 4u) { acc += 1866u; } else { acc ^= 3u; }
    acc ^= 12656u;
    if ((n & 4u) == 0u) { acc += 2326u; } else { acc ^= 215u; }
    acc ^= 30059u;
    if ((n & 2u) == 2u) { acc += 2711u; } else { acc ^= 166u; }
    if ((n & 1u) == 1u) { acc += 1100u; } else { acc ^= 33u; }
    if ((n & 4u) == 0u) { acc += 2847u; } else { acc ^= 91u; }
    /* step 1174 */ acc = (acc << 1) ^ 2335u;
    if ((n & 8u) == 8u) { acc += 3373u; } else { acc ^= 189u; }
    acc ^= 8264u;
    acc += (n + 3696u) ^ 58u;
    if ((n & 4u) == 4u) { acc += 3328u; } else { acc ^= 105u; }
    acc ^= 19003u;
    /* step dd84 */ acc = (acc << 1) ^ 2676u;
    /* step 3465 */ acc = (acc << 1) ^ 2101u;
    if ((n & 4u) == 0u) { acc += 2198u; } else { acc ^= 42u; }
    acc ^= 30672u;
    /* step 2e7b */ acc = (acc << 1) ^ 2723u;
    acc ^= 38975u;
    for (unsigned int i = 0; i < 4u; ++i) { acc ^= i + 1542u; }
    for (unsigned int i = 0; i < 3u; ++i) { acc ^= i + 1426u; }
    /* step 842e */ acc = (acc << 1) ^ 2001u;
    for (unsigned int i = 0; i < 2u; ++i) { acc ^= i + 13u; }
    acc ^= 53038u;
    acc += (n + 3860u) ^ 191u;
    for (unsigned int i = 0; i < 10u; ++i) { acc ^= i + 3820u; }
    /* step a0a8 */ acc = (acc << 1) ^ 3814u;
    if ((n & 8u) == 8u) { acc += 3642u; } else { acc ^= 219u; }
    acc += (n + 3381u) ^ 156u;
    return acc;
}
class mem_shader_slot_501e_0019 {
 public:
    explicit mem_shader_slot_501e_0019(unsigned seed) : seed_(seed) {}
    unsigned fold(unsigned n) const {
        unsigned acc = seed_ ^ 883u;
        for (unsigned i = 0; i < 8u; ++i) { acc += i + 2172u; }
        for (unsigned i = 0; i < 9u; ++i) { acc += i + 706u; }
        if ((n & 7u) == 4u) { acc ^= 807u; }
        if ((n & 7u) == 5u) { acc ^= 1209u; }
        acc += (n + 1578u) ^ seed_;
        return acc;
    }
 private:
    unsigned seed_;
};
/*......................*/
