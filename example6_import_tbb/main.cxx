import std;
import tbb;

int main() {
    // integrate 4 / (1 + x^2) over [0, 1]
    constexpr int steps = 100'000'000;
    constexpr double width = 1.0 / steps;

    double sum = tbb::parallel_reduce(
        tbb::blocked_range<int>(0, steps), 0.0,
        [](const tbb::blocked_range<int>& range, double partial) {
            for (int i = range.begin(); i != range.end(); ++i) {
                double x = (i + 0.5) * width;
                partial += 4.0 / (1.0 + x * x);
            }
            return partial;
        },
        std::plus<>{});

    double pi = sum * width;
    double error = std::abs(pi - std::numbers::pi);

    std::println("threads: {}", tbb::this_task_arena::max_concurrency());
    std::println("pi:      {:.10f}", pi);

    if (error > 1e-9) {
        std::println("wrong result");
        return 1;
    }
    return 0;
}
