#include <map>
#include <vector>
#include <string_view>
#include <variant>

class TransportDirectory {
public:
  struct Stop {
    std::string name;
    double latitude, longitude;
    std::map<std::string, unsigned int> road_distances;
  };

  struct Bus {
    std::string name;
    std::vector<std::string_view> stops;
    bool is_roundtrip;
  };
};

class Request {
public:
  enum class Type {
    STOP,
    BUS
  };

private:
  Type type;
  std::variant<TransportDirectory::Stop, TransportDirectory::Bus> object;
};
