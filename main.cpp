
#include <iostream>

// 1. Boost.Asio
#include <boost/asio.hpp>

// 2. Boost.Filesystem
#include <boost/filesystem.hpp>

// 3. Boost.Thread
#include <boost/thread.hpp>

// 4. Boost.Log
#include <boost/log/trivial.hpp>

// 5. Boost.JSON
#include <boost/json.hpp>

// 6. Boost.Regex
#include <boost/regex.hpp>

// 7. Boost.Serialization
#include <boost/archive/text_oarchive.hpp>
#include <boost/archive/text_iarchive.hpp>

// 8. Boost.Graph
#include <boost/graph/adjacency_list.hpp>

// 9. Boost.Interprocess
#include <boost/interprocess/shared_memory_object.hpp>

// 10. Boost.System
#include <boost/system/error_code.hpp>

int main()
{
    std::cout << "\n===== BOOST LIBRARY TEST =====\n";

    // 1. Asio
    boost::asio::io_context io;
    std::cout << "[OK] Boost.Asio\n";

    // 2. Filesystem
    boost::filesystem::path p(".");
    std::cout << "[OK] Boost.Filesystem: "
              << p.string() << '\n';

    // 3. Thread
    boost::thread worker([]() {
        std::cout << "[OK] Boost.Thread worker running\n";
    });
    worker.join();

    // 4. Log
    BOOST_LOG_TRIVIAL(info) << "[OK] Boost.Log";

    // 5. JSON
    boost::json::value data = {
        {"name", "Boost"},
        {"version", 108300}
    };

    std::cout << "[OK] Boost.JSON: "
              << data << '\n';

    // 6. Regex
    boost::regex expression("[0-9]+");

    bool matched = boost::regex_match(
        std::string("12345"),
        expression
        );

    std::cout << "[OK] Boost.Regex: "
              << matched << '\n';

    // 7. Serialization header availability
    std::cout << "[OK] Boost.Serialization headers\n";

    // 8. Graph
    using Graph = boost::adjacency_list<
        boost::vecS,
        boost::vecS,
        boost::undirectedS
        >;

    Graph graph(3);
    boost::add_edge(0, 1, graph);

    std::cout << "[OK] Boost.Graph: "
              << boost::num_edges(graph) << " edge\n";

    // 9. Interprocess
    using namespace boost::interprocess;

    std::cout << "[OK] Boost.Interprocess headers\n";

    // 10. System
    boost::system::error_code ec;

    std::cout << "[OK] Boost.System: "
              << ec.message() << '\n';

    std::cout << "\n===== TEST COMPLETED =====\n";

    return 0;
}
