#include <string_view>

extern "C" int RunKytyIndirectDispatchDimensionsTest(bool bulk_clear, bool stream_label);

int main(int argc, char** argv) {
	const std::string_view test = argc == 2 ? argv[1] : "";
	return RunKytyIndirectDispatchDimensionsTest(test == "bulk-clear-readback", test == "stream-label-readback");
}
