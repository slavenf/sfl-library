#ifndef TPARAM_ALLOCATOR
#error Please define macro TPARAM_ALLOCATOR
#endif

using sfl::test::xint;

PRINT("Test emplace_back(Args&&...)");
{
    // N == 0
    {
        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec;

        {
            PRINT(">");
            const auto res = vec.emplace_back(10);
            PRINT("<");

            CHECK(res == 10);
            CHECK(vec.size() == 1);
            CHECK(vec.capacity() == 1);
            CHECK(*vec.nth(0) == 10);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(20);
            PRINT("<");

            CHECK(res == 20);
            CHECK(vec.size() == 2);
            CHECK(vec.capacity() == 2);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(30);
            PRINT("<");

            CHECK(res == 30);
            CHECK(vec.size() == 3);
            CHECK(vec.capacity() == 3);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(40);
            PRINT("<");

            CHECK(res == 40);
            CHECK(vec.size() == 4);
            CHECK(vec.capacity() == 4);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(50);
            PRINT("<");

            CHECK(res == 50);
            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == 6);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(60);
            PRINT("<");

            CHECK(res == 60);
            CHECK(vec.size() == 6);
            CHECK(vec.capacity() == 6);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 60);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(70);
            PRINT("<");

            CHECK(res == 70);
            CHECK(vec.size() == 7);
            CHECK(vec.capacity() == 9);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 60);
            CHECK(*vec.nth(6) == 70);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(80);
            PRINT("<");

            CHECK(res == 80);
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() == 9);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 60);
            CHECK(*vec.nth(6) == 70);
            CHECK(*vec.nth(7) == 80);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(90);
            PRINT("<");

            CHECK(res == 90);
            CHECK(vec.size() == 9);
            CHECK(vec.capacity() == 9);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 60);
            CHECK(*vec.nth(6) == 70);
            CHECK(*vec.nth(7) == 80);
            CHECK(*vec.nth(8) == 90);
        }
    }

    // N == 3
    {
        sfl::small_vector<xint, 3, TPARAM_ALLOCATOR<xint>> vec;

        {
            PRINT(">");
            const auto res = vec.emplace_back(10);
            PRINT("<");

            CHECK(res == 10);
            CHECK(vec.size() == 1);
            CHECK(vec.capacity() == 3);
            CHECK(*vec.nth(0) == 10);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(20);
            PRINT("<");

            CHECK(res == 20);
            CHECK(vec.size() == 2);
            CHECK(vec.capacity() == 3);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(30);
            PRINT("<");

            CHECK(res == 30);
            CHECK(vec.size() == 3);
            CHECK(vec.capacity() == 3);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(40);
            PRINT("<");

            CHECK(res == 40);
            CHECK(vec.size() == 4);
            CHECK(vec.capacity() == 4);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(50);
            PRINT("<");

            CHECK(res == 50);
            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == 6);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(60);
            PRINT("<");

            CHECK(res == 60);
            CHECK(vec.size() == 6);
            CHECK(vec.capacity() == 6);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 60);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(70);
            PRINT("<");

            CHECK(res == 70);
            CHECK(vec.size() == 7);
            CHECK(vec.capacity() == 9);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 60);
            CHECK(*vec.nth(6) == 70);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(80);
            PRINT("<");

            CHECK(res == 80);
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() == 9);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 60);
            CHECK(*vec.nth(6) == 70);
            CHECK(*vec.nth(7) == 80);
        }

        {
            PRINT(">");
            const auto res = vec.emplace_back(90);
            PRINT("<");

            CHECK(res == 90);
            CHECK(vec.size() == 9);
            CHECK(vec.capacity() == 9);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 60);
            CHECK(*vec.nth(6) == 70);
            CHECK(*vec.nth(7) == 80);
            CHECK(*vec.nth(8) == 90);
        }
    }
}

PRINT("Test emplace(const_iterator, Args&&...)");
{
    // N == 0
    {
        // Insert at the end
        {
            sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec;

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 10);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 1);
                CHECK(vec.capacity() == 1);
                CHECK(*vec.nth(0) == 10);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 20);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 2);
                CHECK(vec.capacity() == 2);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 30);
                PRINT("<");

                CHECK(res == vec.nth(2));
                CHECK(vec.size() == 3);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 40);
                PRINT("<");

                CHECK(res == vec.nth(3));
                CHECK(vec.size() == 4);
                CHECK(vec.capacity() == 4);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 50);
                PRINT("<");

                CHECK(res == vec.nth(4));
                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 60);
                PRINT("<");

                CHECK(res == vec.nth(5));
                CHECK(vec.size() == 6);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 70);
                PRINT("<");

                CHECK(res == vec.nth(6));
                CHECK(vec.size() == 7);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 70);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 80);
                PRINT("<");

                CHECK(res == vec.nth(7));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 70);
                CHECK(*vec.nth(7) == 80);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 90);
                PRINT("<");

                CHECK(res == vec.nth(8));
                CHECK(vec.size() == 9);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 70);
                CHECK(*vec.nth(7) == 80);
                CHECK(*vec.nth(8) == 90);
            }
        }

        // Insert at the begin
        {
            sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec;

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 90);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 1);
                CHECK(vec.capacity() == 1);
                CHECK(*vec.nth(0) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 80);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 2);
                CHECK(vec.capacity() == 2);
                CHECK(*vec.nth(0) == 80);
                CHECK(*vec.nth(1) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 70);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 3);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 70);
                CHECK(*vec.nth(1) == 80);
                CHECK(*vec.nth(2) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 60);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 4);
                CHECK(vec.capacity() == 4);
                CHECK(*vec.nth(0) == 60);
                CHECK(*vec.nth(1) == 70);
                CHECK(*vec.nth(2) == 80);
                CHECK(*vec.nth(3) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 50);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 50);
                CHECK(*vec.nth(1) == 60);
                CHECK(*vec.nth(2) == 70);
                CHECK(*vec.nth(3) == 80);
                CHECK(*vec.nth(4) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 40);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 6);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 40);
                CHECK(*vec.nth(1) == 50);
                CHECK(*vec.nth(2) == 60);
                CHECK(*vec.nth(3) == 70);
                CHECK(*vec.nth(4) == 80);
                CHECK(*vec.nth(5) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 30);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 7);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 30);
                CHECK(*vec.nth(1) == 40);
                CHECK(*vec.nth(2) == 50);
                CHECK(*vec.nth(3) == 60);
                CHECK(*vec.nth(4) == 70);
                CHECK(*vec.nth(5) == 80);
                CHECK(*vec.nth(6) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 20);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 20);
                CHECK(*vec.nth(1) == 30);
                CHECK(*vec.nth(2) == 40);
                CHECK(*vec.nth(3) == 50);
                CHECK(*vec.nth(4) == 60);
                CHECK(*vec.nth(5) == 70);
                CHECK(*vec.nth(6) == 80);
                CHECK(*vec.nth(7) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 10);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 9);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 70);
                CHECK(*vec.nth(7) == 80);
                CHECK(*vec.nth(8) == 90);
            }
        }

        // Insert near the end
        {
            sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec;

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 90);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 1);
                CHECK(vec.capacity() == 1);
                CHECK(*vec.nth(0) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 10);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 2);
                CHECK(vec.capacity() == 2);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 20);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 3);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 30);
                PRINT("<");

                CHECK(res == vec.nth(2));
                CHECK(vec.size() == 4);
                CHECK(vec.capacity() == 4);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 40);
                PRINT("<");

                CHECK(res == vec.nth(3));
                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 50);
                PRINT("<");

                CHECK(res == vec.nth(4));
                CHECK(vec.size() == 6);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 60);
                PRINT("<");

                CHECK(res == vec.nth(5));
                CHECK(vec.size() == 7);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 70);
                PRINT("<");

                CHECK(res == vec.nth(6));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 70);
                CHECK(*vec.nth(7) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 80);
                PRINT("<");

                CHECK(res == vec.nth(7));
                CHECK(vec.size() == 9);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 70);
                CHECK(*vec.nth(7) == 80);
                CHECK(*vec.nth(8) == 90);
            }
        }

        // Insert near the begin
        {
            sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec;

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 10);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 1);
                CHECK(vec.capacity() == 1);
                CHECK(*vec.nth(0) == 10);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 90);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 2);
                CHECK(vec.capacity() == 2);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.nth(1), 80);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 3);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 80);
                CHECK(*vec.nth(2) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.nth(1), 70);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 4);
                CHECK(vec.capacity() == 4);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 70);
                CHECK(*vec.nth(2) == 80);
                CHECK(*vec.nth(3) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.nth(1), 60);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 60);
                CHECK(*vec.nth(2) == 70);
                CHECK(*vec.nth(3) == 80);
                CHECK(*vec.nth(4) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.nth(1), 50);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 6);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 50);
                CHECK(*vec.nth(2) == 60);
                CHECK(*vec.nth(3) == 70);
                CHECK(*vec.nth(4) == 80);
                CHECK(*vec.nth(5) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.nth(1), 40);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 7);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 40);
                CHECK(*vec.nth(2) == 50);
                CHECK(*vec.nth(3) == 60);
                CHECK(*vec.nth(4) == 70);
                CHECK(*vec.nth(5) == 80);
                CHECK(*vec.nth(6) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.nth(1), 30);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 30);
                CHECK(*vec.nth(2) == 40);
                CHECK(*vec.nth(3) == 50);
                CHECK(*vec.nth(4) == 60);
                CHECK(*vec.nth(5) == 70);
                CHECK(*vec.nth(6) == 80);
                CHECK(*vec.nth(7) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.nth(1), 20);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 9);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 70);
                CHECK(*vec.nth(7) == 80);
                CHECK(*vec.nth(8) == 90);
            }
        }
    }

    // N == 3
    {
        // Insert at the end
        {
            sfl::small_vector<xint, 3, TPARAM_ALLOCATOR<xint>> vec;

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 10);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 1);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 10);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 20);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 2);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 30);
                PRINT("<");

                CHECK(res == vec.nth(2));
                CHECK(vec.size() == 3);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 40);
                PRINT("<");

                CHECK(res == vec.nth(3));
                CHECK(vec.size() == 4);
                CHECK(vec.capacity() == 4);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 50);
                PRINT("<");

                CHECK(res == vec.nth(4));
                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 60);
                PRINT("<");

                CHECK(res == vec.nth(5));
                CHECK(vec.size() == 6);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 70);
                PRINT("<");

                CHECK(res == vec.nth(6));
                CHECK(vec.size() == 7);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 70);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 80);
                PRINT("<");

                CHECK(res == vec.nth(7));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 70);
                CHECK(*vec.nth(7) == 80);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 90);
                PRINT("<");

                CHECK(res == vec.nth(8));
                CHECK(vec.size() == 9);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 70);
                CHECK(*vec.nth(7) == 80);
                CHECK(*vec.nth(8) == 90);
            }
        }

        // Insert at the begin
        {
            sfl::small_vector<xint, 3, TPARAM_ALLOCATOR<xint>> vec;

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 90);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 1);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 80);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 2);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 80);
                CHECK(*vec.nth(1) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 70);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 3);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 70);
                CHECK(*vec.nth(1) == 80);
                CHECK(*vec.nth(2) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 60);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 4);
                CHECK(vec.capacity() == 4);
                CHECK(*vec.nth(0) == 60);
                CHECK(*vec.nth(1) == 70);
                CHECK(*vec.nth(2) == 80);
                CHECK(*vec.nth(3) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 50);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 50);
                CHECK(*vec.nth(1) == 60);
                CHECK(*vec.nth(2) == 70);
                CHECK(*vec.nth(3) == 80);
                CHECK(*vec.nth(4) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 40);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 6);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 40);
                CHECK(*vec.nth(1) == 50);
                CHECK(*vec.nth(2) == 60);
                CHECK(*vec.nth(3) == 70);
                CHECK(*vec.nth(4) == 80);
                CHECK(*vec.nth(5) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 30);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 7);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 30);
                CHECK(*vec.nth(1) == 40);
                CHECK(*vec.nth(2) == 50);
                CHECK(*vec.nth(3) == 60);
                CHECK(*vec.nth(4) == 70);
                CHECK(*vec.nth(5) == 80);
                CHECK(*vec.nth(6) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 20);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 20);
                CHECK(*vec.nth(1) == 30);
                CHECK(*vec.nth(2) == 40);
                CHECK(*vec.nth(3) == 50);
                CHECK(*vec.nth(4) == 60);
                CHECK(*vec.nth(5) == 70);
                CHECK(*vec.nth(6) == 80);
                CHECK(*vec.nth(7) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.begin(), 10);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 9);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 70);
                CHECK(*vec.nth(7) == 80);
                CHECK(*vec.nth(8) == 90);
            }
        }

        // Insert near the end
        {
            sfl::small_vector<xint, 3, TPARAM_ALLOCATOR<xint>> vec;

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 90);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 1);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 10);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 2);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 20);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 3);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 30);
                PRINT("<");

                CHECK(res == vec.nth(2));
                CHECK(vec.size() == 4);
                CHECK(vec.capacity() == 4);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 40);
                PRINT("<");

                CHECK(res == vec.nth(3));
                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 50);
                PRINT("<");

                CHECK(res == vec.nth(4));
                CHECK(vec.size() == 6);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 60);
                PRINT("<");

                CHECK(res == vec.nth(5));
                CHECK(vec.size() == 7);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 70);
                PRINT("<");

                CHECK(res == vec.nth(6));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 70);
                CHECK(*vec.nth(7) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end() - 1, 80);
                PRINT("<");

                CHECK(res == vec.nth(7));
                CHECK(vec.size() == 9);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 70);
                CHECK(*vec.nth(7) == 80);
                CHECK(*vec.nth(8) == 90);
            }
        }

        // Insert near the begin
        {
            sfl::small_vector<xint, 3, TPARAM_ALLOCATOR<xint>> vec;

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 10);
                PRINT("<");

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 1);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 10);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.end(), 90);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 2);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.nth(1), 80);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 3);
                CHECK(vec.capacity() == 3);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 80);
                CHECK(*vec.nth(2) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.nth(1), 70);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 4);
                CHECK(vec.capacity() == 4);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 70);
                CHECK(*vec.nth(2) == 80);
                CHECK(*vec.nth(3) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.nth(1), 60);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 60);
                CHECK(*vec.nth(2) == 70);
                CHECK(*vec.nth(3) == 80);
                CHECK(*vec.nth(4) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.nth(1), 50);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 6);
                CHECK(vec.capacity() == 6);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 50);
                CHECK(*vec.nth(2) == 60);
                CHECK(*vec.nth(3) == 70);
                CHECK(*vec.nth(4) == 80);
                CHECK(*vec.nth(5) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.nth(1), 40);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 7);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 40);
                CHECK(*vec.nth(2) == 50);
                CHECK(*vec.nth(3) == 60);
                CHECK(*vec.nth(4) == 70);
                CHECK(*vec.nth(5) == 80);
                CHECK(*vec.nth(6) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.nth(1), 30);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 30);
                CHECK(*vec.nth(2) == 40);
                CHECK(*vec.nth(3) == 50);
                CHECK(*vec.nth(4) == 60);
                CHECK(*vec.nth(5) == 70);
                CHECK(*vec.nth(6) == 80);
                CHECK(*vec.nth(7) == 90);
            }

            {
                PRINT(">");
                const auto res = vec.emplace(vec.nth(1), 20);
                PRINT("<");

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 9);
                CHECK(vec.capacity() == 9);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 60);
                CHECK(*vec.nth(6) == 70);
                CHECK(*vec.nth(7) == 80);
                CHECK(*vec.nth(8) == 90);
            }
        }
    }
}

///////////////////////////////////////////////////////////////////////////////

PRINT("Test begin, end, cbegin, cend, rbegin, rend, crbegin, crend, nth, index_of");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

    vec.emplace(vec.end(), 10);
    vec.emplace(vec.end(), 20);
    vec.emplace(vec.end(), 30);

    CHECK(vec.size() == 3);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 20);
    CHECK(*vec.nth(2) == 30);

    ///////////////////////////////////////////////////////////////////////

    auto it = vec.begin();
    CHECK(*it == 10); ++it;
    CHECK(*it == 20); ++it;
    CHECK(*it == 30); ++it;
    CHECK(it == vec.end());

    ///////////////////////////////////////////////////////////////////////

    auto cit = vec.cbegin();
    CHECK(*cit == 10); ++cit;
    CHECK(*cit == 20); ++cit;
    CHECK(*cit == 30); ++cit;
    CHECK(cit == vec.cend());

    ///////////////////////////////////////////////////////////////////////

    auto rit = vec.rbegin();
    CHECK(*rit == 30); ++rit;
    CHECK(*rit == 20); ++rit;
    CHECK(*rit == 10); ++rit;
    CHECK(rit == vec.rend());

    ///////////////////////////////////////////////////////////////////////

    auto crit = vec.crbegin();
    CHECK(*crit == 30); ++crit;
    CHECK(*crit == 20); ++crit;
    CHECK(*crit == 10); ++crit;
    CHECK(crit == vec.crend());

    ///////////////////////////////////////////////////////////////////////

    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 20);
    CHECK(*vec.nth(2) == 30);
    CHECK(vec.nth(3) == vec.end());

    ///////////////////////////////////////////////////////////////////////

    CHECK(std::next(vec.begin(), 0) == vec.nth(0));
    CHECK(std::next(vec.begin(), 1) == vec.nth(1));
    CHECK(std::next(vec.begin(), 2) == vec.nth(2));
    CHECK(std::next(vec.begin(), 3) == vec.nth(3));

    ///////////////////////////////////////////////////////////////////////

    CHECK(std::next(vec.cbegin(), 0) == vec.nth(0));
    CHECK(std::next(vec.cbegin(), 1) == vec.nth(1));
    CHECK(std::next(vec.cbegin(), 2) == vec.nth(2));
    CHECK(std::next(vec.cbegin(), 3) == vec.nth(3));

    ///////////////////////////////////////////////////////////////////////

    CHECK(vec.nth(0) < vec.nth(1));
    CHECK(vec.nth(0) < vec.nth(2));
    CHECK(vec.nth(0) < vec.nth(3));

    CHECK(vec.nth(1) < vec.nth(2));
    CHECK(vec.nth(1) < vec.nth(3));

    CHECK(vec.nth(2) < vec.nth(3));

    ///////////////////////////////////////////////////////////////////////

    CHECK(vec.index_of(vec.nth(0)) == 0);
    CHECK(vec.index_of(vec.nth(1)) == 1);
    CHECK(vec.index_of(vec.nth(2)) == 2);
    CHECK(vec.index_of(vec.nth(3)) == 3);
}

///////////////////////////////////////////////////////////////////////////////

PRINT("Test static_capacity");
{
    CHECK((sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>>::static_capacity == 100));
}

///////////////////////////////////////////////////////////////////////////////

PRINT("Test get_allocator()");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

    auto alloc = vec.get_allocator();

    (void)alloc;
}

///////////////////////////////////////////////////////////////////////////////

PRINT("Test clear()");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

    CHECK(vec.size() == 0);

    vec.emplace(vec.end(), 10);
    vec.emplace(vec.end(), 20);
    vec.emplace(vec.end(), 30);
    vec.emplace(vec.end(), 40);
    vec.emplace(vec.end(), 50);

    CHECK(vec.size() == 5);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 20);
    CHECK(*vec.nth(2) == 30);
    CHECK(*vec.nth(3) == 40);
    CHECK(*vec.nth(4) == 50);

    vec.clear();

    CHECK(vec.size() == 0);

    vec.emplace(vec.end(), 10);
    vec.emplace(vec.end(), 20);
    vec.emplace(vec.end(), 30);

    CHECK(vec.size() == 3);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 20);
    CHECK(*vec.nth(2) == 30);

    vec.clear();

    CHECK(vec.size() == 0);
}

PRINT("Test insert(const_iterator, const T&)");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

    xint value_10(10);

    auto res = vec.insert(vec.nth(0), value_10);

    CHECK(res == vec.nth(0));
    CHECK(vec.size() == 1);
    CHECK(*vec.nth(0) == 10);
    CHECK(value_10 == 10);
}

PRINT("Test insert(const_iterator, T&&)");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

    xint value_10(10);

    auto res = vec.insert(vec.nth(0), std::move(value_10));

    CHECK(res == vec.nth(0));
    CHECK(vec.size() == 1);
    CHECK(*vec.nth(0) == 10);
    CHECK(value_10 == -10);
}

PRINT("Test insert(const_iterator, size_type, const T&)");
{
    // Without storage reallocation
    {
        #define N 100

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            auto res = vec.insert(vec.nth(0), 3, 5);

            CHECK(res == vec.nth(0));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) ==  5);
            CHECK(*vec.nth(1) ==  5);
            CHECK(*vec.nth(2) ==  5);
            CHECK(*vec.nth(3) == 10);
            CHECK(*vec.nth(4) == 20);
            CHECK(*vec.nth(5) == 30);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            auto res = vec.insert(vec.nth(1), 3, 15);

            CHECK(res == vec.nth(1));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 15);
            CHECK(*vec.nth(2) == 15);
            CHECK(*vec.nth(3) == 15);
            CHECK(*vec.nth(4) == 20);
            CHECK(*vec.nth(5) == 30);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            auto res = vec.insert(vec.nth(2), 3, 25);

            CHECK(res == vec.nth(2));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 25);
            CHECK(*vec.nth(3) == 25);
            CHECK(*vec.nth(4) == 25);
            CHECK(*vec.nth(5) == 30);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            auto res = vec.insert(vec.nth(3), 3, 35);

            CHECK(res == vec.nth(3));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 35);
            CHECK(*vec.nth(4) == 35);
            CHECK(*vec.nth(5) == 35);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            auto res = vec.insert(vec.nth(4), 3, 45);

            CHECK(res == vec.nth(4));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 45);
            CHECK(*vec.nth(5) == 45);
            CHECK(*vec.nth(6) == 45);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            auto res = vec.insert(vec.nth(5), 3, 55);

            CHECK(res == vec.nth(5));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 55);
            CHECK(*vec.nth(6) == 55);
            CHECK(*vec.nth(7) == 55);
        }

        #undef N
    }

    // With storage reallocation
    {
        #define N 5

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            auto res = vec.insert(vec.nth(0), 3, 5);

            CHECK(res == vec.nth(0));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() > N);
            CHECK(*vec.nth(0) ==  5);
            CHECK(*vec.nth(1) ==  5);
            CHECK(*vec.nth(2) ==  5);
            CHECK(*vec.nth(3) == 10);
            CHECK(*vec.nth(4) == 20);
            CHECK(*vec.nth(5) == 30);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            auto res = vec.insert(vec.nth(1), 3, 15);

            CHECK(res == vec.nth(1));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() > N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 15);
            CHECK(*vec.nth(2) == 15);
            CHECK(*vec.nth(3) == 15);
            CHECK(*vec.nth(4) == 20);
            CHECK(*vec.nth(5) == 30);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            auto res = vec.insert(vec.nth(2), 3, 25);

            CHECK(res == vec.nth(2));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() > N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 25);
            CHECK(*vec.nth(3) == 25);
            CHECK(*vec.nth(4) == 25);
            CHECK(*vec.nth(5) == 30);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            auto res = vec.insert(vec.nth(3), 3, 35);

            CHECK(res == vec.nth(3));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() > N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 35);
            CHECK(*vec.nth(4) == 35);
            CHECK(*vec.nth(5) == 35);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            auto res = vec.insert(vec.nth(4), 3, 45);

            CHECK(res == vec.nth(4));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() > N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 45);
            CHECK(*vec.nth(5) == 45);
            CHECK(*vec.nth(6) == 45);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            auto res = vec.insert(vec.nth(5), 3, 55);

            CHECK(res == vec.nth(5));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() > N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 55);
            CHECK(*vec.nth(6) == 55);
            CHECK(*vec.nth(7) == 55);
        }

        #undef N
    }
}

PRINT("Test insert(const_iterator, InputIt, InputIt)");
{
    // Input iterator (exactly)
    {
        // Without storage reallocation
        {
            #define N 100

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::istringstream iss("1 2 3");

                auto res = vec.insert
                (
                    vec.nth(0),
                    std::istream_iterator<int>(iss),
                    std::istream_iterator<int>()
                );

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) ==  1);
                CHECK(*vec.nth(1) ==  2);
                CHECK(*vec.nth(2) ==  3);
                CHECK(*vec.nth(3) == 10);
                CHECK(*vec.nth(4) == 20);
                CHECK(*vec.nth(5) == 30);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::istringstream iss("11 12 13");

                auto res = vec.insert
                (
                    vec.nth(1),
                    std::istream_iterator<int>(iss),
                    std::istream_iterator<int>()
                );

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 11);
                CHECK(*vec.nth(2) == 12);
                CHECK(*vec.nth(3) == 13);
                CHECK(*vec.nth(4) == 20);
                CHECK(*vec.nth(5) == 30);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::istringstream iss("21 22 23");

                auto res = vec.insert
                (
                    vec.nth(2),
                    std::istream_iterator<int>(iss),
                    std::istream_iterator<int>()
                );

                CHECK(res == vec.nth(2));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 21);
                CHECK(*vec.nth(3) == 22);
                CHECK(*vec.nth(4) == 23);
                CHECK(*vec.nth(5) == 30);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::istringstream iss("31 32 33");

                auto res = vec.insert
                (
                    vec.nth(3),
                    std::istream_iterator<int>(iss),
                    std::istream_iterator<int>()
                );

                CHECK(res == vec.nth(3));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 31);
                CHECK(*vec.nth(4) == 32);
                CHECK(*vec.nth(5) == 33);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::istringstream iss("41 42 43");

                auto res = vec.insert
                (
                    vec.nth(4),
                    std::istream_iterator<int>(iss),
                    std::istream_iterator<int>()
                );

                CHECK(res == vec.nth(4));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 41);
                CHECK(*vec.nth(5) == 42);
                CHECK(*vec.nth(6) == 43);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::istringstream iss("51 52 53");

                auto res = vec.insert
                (
                    vec.nth(5),
                    std::istream_iterator<int>(iss),
                    std::istream_iterator<int>()
                );

                CHECK(res == vec.nth(5));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 51);
                CHECK(*vec.nth(6) == 52);
                CHECK(*vec.nth(7) == 53);
            }

            #undef N
        }

        // With storage reallocation
        {
            #define N 5

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::istringstream iss("1 2 3");

                auto res = vec.insert
                (
                    vec.nth(0),
                    std::istream_iterator<int>(iss),
                    std::istream_iterator<int>()
                );

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() > N);
                CHECK(*vec.nth(0) ==  1);
                CHECK(*vec.nth(1) ==  2);
                CHECK(*vec.nth(2) ==  3);
                CHECK(*vec.nth(3) == 10);
                CHECK(*vec.nth(4) == 20);
                CHECK(*vec.nth(5) == 30);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::istringstream iss("11 12 13");

                auto res = vec.insert
                (
                    vec.nth(1),
                    std::istream_iterator<int>(iss),
                    std::istream_iterator<int>()
                );

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() > N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 11);
                CHECK(*vec.nth(2) == 12);
                CHECK(*vec.nth(3) == 13);
                CHECK(*vec.nth(4) == 20);
                CHECK(*vec.nth(5) == 30);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::istringstream iss("21 22 23");

                auto res = vec.insert
                (
                    vec.nth(2),
                    std::istream_iterator<int>(iss),
                    std::istream_iterator<int>()
                );

                CHECK(res == vec.nth(2));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() > N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 21);
                CHECK(*vec.nth(3) == 22);
                CHECK(*vec.nth(4) == 23);
                CHECK(*vec.nth(5) == 30);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::istringstream iss("31 32 33");

                auto res = vec.insert
                (
                    vec.nth(3),
                    std::istream_iterator<int>(iss),
                    std::istream_iterator<int>()
                );

                CHECK(res == vec.nth(3));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() > N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 31);
                CHECK(*vec.nth(4) == 32);
                CHECK(*vec.nth(5) == 33);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::istringstream iss("41 42 43");

                auto res = vec.insert
                (
                    vec.nth(4),
                    std::istream_iterator<int>(iss),
                    std::istream_iterator<int>()
                );

                CHECK(res == vec.nth(4));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() > N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 41);
                CHECK(*vec.nth(5) == 42);
                CHECK(*vec.nth(6) == 43);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::istringstream iss("51 52 53");

                auto res = vec.insert
                (
                    vec.nth(5),
                    std::istream_iterator<int>(iss),
                    std::istream_iterator<int>()
                );

                CHECK(res == vec.nth(5));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() > N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 51);
                CHECK(*vec.nth(6) == 52);
                CHECK(*vec.nth(7) == 53);
            }

            #undef N
        }
    }

    // Forward iterator
    {
        // Without storage reallocation
        {
            #define N 100

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::vector<xint> data({1, 2, 3});

                auto res = vec.insert(vec.nth(0), data.begin(), data.end());

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) ==  1);
                CHECK(*vec.nth(1) ==  2);
                CHECK(*vec.nth(2) ==  3);
                CHECK(*vec.nth(3) == 10);
                CHECK(*vec.nth(4) == 20);
                CHECK(*vec.nth(5) == 30);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::vector<xint> data({11, 12, 13});

                auto res = vec.insert(vec.nth(1), data.begin(), data.end());

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 11);
                CHECK(*vec.nth(2) == 12);
                CHECK(*vec.nth(3) == 13);
                CHECK(*vec.nth(4) == 20);
                CHECK(*vec.nth(5) == 30);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::vector<xint> data({21, 22, 23});

                auto res = vec.insert(vec.nth(2), data.begin(), data.end());

                CHECK(res == vec.nth(2));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 21);
                CHECK(*vec.nth(3) == 22);
                CHECK(*vec.nth(4) == 23);
                CHECK(*vec.nth(5) == 30);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::vector<xint> data({31, 32, 33});

                auto res = vec.insert(vec.nth(3), data.begin(), data.end());

                CHECK(res == vec.nth(3));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 31);
                CHECK(*vec.nth(4) == 32);
                CHECK(*vec.nth(5) == 33);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::vector<xint> data({41, 42, 43});

                auto res = vec.insert(vec.nth(4), data.begin(), data.end());

                CHECK(res == vec.nth(4));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 41);
                CHECK(*vec.nth(5) == 42);
                CHECK(*vec.nth(6) == 43);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::vector<xint> data({51, 52, 53});

                auto res = vec.insert(vec.nth(5), data.begin(), data.end());

                CHECK(res == vec.nth(5));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 51);
                CHECK(*vec.nth(6) == 52);
                CHECK(*vec.nth(7) == 53);
            }

            #undef N
        }

        // With storage reallocation
        {
            #define N 5

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::vector<xint> data({1, 2, 3});

                auto res = vec.insert(vec.nth(0), data.begin(), data.end());

                CHECK(res == vec.nth(0));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() > N);
                CHECK(*vec.nth(0) ==  1);
                CHECK(*vec.nth(1) ==  2);
                CHECK(*vec.nth(2) ==  3);
                CHECK(*vec.nth(3) == 10);
                CHECK(*vec.nth(4) == 20);
                CHECK(*vec.nth(5) == 30);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::vector<xint> data({11, 12, 13});

                auto res = vec.insert(vec.nth(1), data.begin(), data.end());

                CHECK(res == vec.nth(1));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() > N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 11);
                CHECK(*vec.nth(2) == 12);
                CHECK(*vec.nth(3) == 13);
                CHECK(*vec.nth(4) == 20);
                CHECK(*vec.nth(5) == 30);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::vector<xint> data({21, 22, 23});

                auto res = vec.insert(vec.nth(2), data.begin(), data.end());

                CHECK(res == vec.nth(2));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() > N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 21);
                CHECK(*vec.nth(3) == 22);
                CHECK(*vec.nth(4) == 23);
                CHECK(*vec.nth(5) == 30);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::vector<xint> data({31, 32, 33});

                auto res = vec.insert(vec.nth(3), data.begin(), data.end());

                CHECK(res == vec.nth(3));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() > N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 31);
                CHECK(*vec.nth(4) == 32);
                CHECK(*vec.nth(5) == 33);
                CHECK(*vec.nth(6) == 40);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::vector<xint> data({41, 42, 43});

                auto res = vec.insert(vec.nth(4), data.begin(), data.end());

                CHECK(res == vec.nth(4));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() > N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 41);
                CHECK(*vec.nth(5) == 42);
                CHECK(*vec.nth(6) == 43);
                CHECK(*vec.nth(7) == 50);
            }

            {
                sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

                vec.emplace(vec.end(), 10);
                vec.emplace(vec.end(), 20);
                vec.emplace(vec.end(), 30);
                vec.emplace(vec.end(), 40);
                vec.emplace(vec.end(), 50);

                CHECK(vec.size() == 5);
                CHECK(vec.capacity() == N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);

                std::vector<xint> data({51, 52, 53});

                auto res = vec.insert(vec.nth(5), data.begin(), data.end());

                CHECK(res == vec.nth(5));
                CHECK(vec.size() == 8);
                CHECK(vec.capacity() > N);
                CHECK(*vec.nth(0) == 10);
                CHECK(*vec.nth(1) == 20);
                CHECK(*vec.nth(2) == 30);
                CHECK(*vec.nth(3) == 40);
                CHECK(*vec.nth(4) == 50);
                CHECK(*vec.nth(5) == 51);
                CHECK(*vec.nth(6) == 52);
                CHECK(*vec.nth(7) == 53);
            }

            #undef N
        }
    }
}

PRINT("Test insert(const_iterator, std::initializer_list");
{
    // Without storage reallocation
    {
        #define N 100

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            std::initializer_list<xint> ilist{1, 2, 3};

            auto res = vec.insert(vec.nth(0), ilist);

            CHECK(res == vec.nth(0));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) ==  1);
            CHECK(*vec.nth(1) ==  2);
            CHECK(*vec.nth(2) ==  3);
            CHECK(*vec.nth(3) == 10);
            CHECK(*vec.nth(4) == 20);
            CHECK(*vec.nth(5) == 30);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            std::initializer_list<xint> ilist{11, 12, 13};

            auto res = vec.insert(vec.nth(1), ilist);

            CHECK(res == vec.nth(1));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 11);
            CHECK(*vec.nth(2) == 12);
            CHECK(*vec.nth(3) == 13);
            CHECK(*vec.nth(4) == 20);
            CHECK(*vec.nth(5) == 30);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            std::initializer_list<xint> ilist{21, 22, 23};

            auto res = vec.insert(vec.nth(2), ilist);

            CHECK(res == vec.nth(2));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 21);
            CHECK(*vec.nth(3) == 22);
            CHECK(*vec.nth(4) == 23);
            CHECK(*vec.nth(5) == 30);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            std::initializer_list<xint> ilist{31, 32, 33};

            auto res = vec.insert(vec.nth(3), ilist);

            CHECK(res == vec.nth(3));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 31);
            CHECK(*vec.nth(4) == 32);
            CHECK(*vec.nth(5) == 33);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            std::initializer_list<xint> ilist{41, 42, 43};

            auto res = vec.insert(vec.nth(4), ilist);

            CHECK(res == vec.nth(4));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 41);
            CHECK(*vec.nth(5) == 42);
            CHECK(*vec.nth(6) == 43);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            std::initializer_list<xint> ilist{51, 52, 53};

            auto res = vec.insert(vec.nth(5), ilist);

            CHECK(res == vec.nth(5));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 51);
            CHECK(*vec.nth(6) == 52);
            CHECK(*vec.nth(7) == 53);
        }

        #undef N
    }

    // With storage reallocation
    {
        #define N 5

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            std::initializer_list<xint> ilist{1, 2, 3};

            auto res = vec.insert(vec.nth(0), ilist);

            CHECK(res == vec.nth(0));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() > N);
            CHECK(*vec.nth(0) ==  1);
            CHECK(*vec.nth(1) ==  2);
            CHECK(*vec.nth(2) ==  3);
            CHECK(*vec.nth(3) == 10);
            CHECK(*vec.nth(4) == 20);
            CHECK(*vec.nth(5) == 30);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            std::initializer_list<xint> ilist{11, 12, 13};

            auto res = vec.insert(vec.nth(1), ilist);

            CHECK(res == vec.nth(1));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() > N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 11);
            CHECK(*vec.nth(2) == 12);
            CHECK(*vec.nth(3) == 13);
            CHECK(*vec.nth(4) == 20);
            CHECK(*vec.nth(5) == 30);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            std::initializer_list<xint> ilist{21, 22, 23};

            auto res = vec.insert(vec.nth(2), ilist);

            CHECK(res == vec.nth(2));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() > N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 21);
            CHECK(*vec.nth(3) == 22);
            CHECK(*vec.nth(4) == 23);
            CHECK(*vec.nth(5) == 30);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            std::initializer_list<xint> ilist{31, 32, 33};

            auto res = vec.insert(vec.nth(3), ilist);

            CHECK(res == vec.nth(3));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() > N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 31);
            CHECK(*vec.nth(4) == 32);
            CHECK(*vec.nth(5) == 33);
            CHECK(*vec.nth(6) == 40);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            std::initializer_list<xint> ilist{41, 42, 43};

            auto res = vec.insert(vec.nth(4), ilist);

            CHECK(res == vec.nth(4));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() > N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 41);
            CHECK(*vec.nth(5) == 42);
            CHECK(*vec.nth(6) == 43);
            CHECK(*vec.nth(7) == 50);
        }

        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec;

            vec.emplace(vec.end(), 10);
            vec.emplace(vec.end(), 20);
            vec.emplace(vec.end(), 30);
            vec.emplace(vec.end(), 40);
            vec.emplace(vec.end(), 50);

            CHECK(vec.size() == 5);
            CHECK(vec.capacity() == N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            std::initializer_list<xint> ilist{51, 52, 53};

            auto res = vec.insert(vec.nth(5), ilist);

            CHECK(res == vec.nth(5));
            CHECK(vec.size() == 8);
            CHECK(vec.capacity() > N);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 51);
            CHECK(*vec.nth(6) == 52);
            CHECK(*vec.nth(7) == 53);
        }

        #undef N
    }
}

PRINT("Test insert(const_iterator, Range&&)");
{
    // Input iterator (exactly)
    {
        sfl::small_vector<xint, 32, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace_back(10);
        vec.emplace_back(60);

        std::istringstream iss("20 30 40 50");

        #if SFL_CPP_VERSION >= SFL_CPP_20
        vec.insert_range(vec.nth(1), std::views::istream<int>(iss));
        #else
        vec.insert_range(vec.nth(1), sfl::test::istream_view<int>(iss));
        #endif

        CHECK(vec.size() == 6);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        CHECK(*vec.nth(5) == 60);
    }

    // Forward iterator
    {
        sfl::small_vector<xint, 32, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace_back(10);
        vec.emplace_back(60);

        std::vector<int> data({20, 30, 40, 50});

        #if SFL_CPP_VERSION >= SFL_CPP_20
        vec.insert_range(vec.nth(1), std::views::all(data));
        #else
        vec.insert_range(vec.nth(1), data);
        #endif

        CHECK(vec.size() == 6);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        CHECK(*vec.nth(5) == 60);
    }
}

PRINT("Test emplace_back(Args&&...)");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

    CHECK(vec.emplace_back(10) == 10);
    CHECK(vec.size() == 1);
    CHECK(*vec.nth(0) == 10);
}

PRINT("Test push_back(const T&)");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

    xint value_10(10);

    vec.push_back(value_10);

    CHECK(vec.size() == 1);
    CHECK(*vec.nth(0) == 10);
    CHECK(value_10 == 10);
}

PRINT("Test push_back(T&&)");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

    xint value_10(10);

    vec.push_back(std::move(value_10));

    CHECK(vec.size() == 1);
    CHECK(*vec.nth(0) == 10);
    CHECK(value_10 == -10);
}

PRINT("Test append_range(Range&&)");
{
    // Input iterator (exactly)
    {
        sfl::small_vector<xint, 32, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace_back(10);
        vec.emplace_back(20);

        std::istringstream iss("30 40 50 60");

        #if SFL_CPP_VERSION >= SFL_CPP_20
        vec.append_range(std::views::istream<int>(iss));
        #else
        vec.append_range(sfl::test::istream_view<int>(iss));
        #endif

        CHECK(vec.size() == 6);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        CHECK(*vec.nth(5) == 60);
    }

    // Forward iterator
    {
        sfl::small_vector<xint, 32, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace_back(10);
        vec.emplace_back(20);

        std::vector<int> data({30, 40, 50, 60});

        #if SFL_CPP_VERSION >= SFL_CPP_20
        vec.append_range(std::views::all(data));
        #else
        vec.append_range(data);
        #endif

        CHECK(vec.size() == 6);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        CHECK(*vec.nth(5) == 60);
    }
}

PRINT("Test pop_back()");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

    vec.emplace(vec.end(), 10);
    vec.emplace(vec.end(), 20);
    vec.emplace(vec.end(), 30);

    CHECK(vec.size() == 3);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 20);
    CHECK(*vec.nth(2) == 30);

    ///////////////////////////////////////////////////////////////////////////

    vec.pop_back();

    CHECK(vec.size() == 2);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 20);

    ///////////////////////////////////////////////////////////////////////////

    vec.pop_back();

    CHECK(vec.size() == 1);
    CHECK(*vec.nth(0) == 10);

    ///////////////////////////////////////////////////////////////////////////

    vec.pop_back();

    CHECK(vec.size() == 0);
}

PRINT("Test erase(const_iterator)");
{
    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);
        vec.emplace(vec.end(), 40);
        vec.emplace(vec.end(), 50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        CHECK(vec.erase(vec.nth(0)) == vec.nth(0));
        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 20);
        CHECK(*vec.nth(1) == 30);
        CHECK(*vec.nth(2) == 40);
        CHECK(*vec.nth(3) == 50);
    }

    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);
        vec.emplace(vec.end(), 40);
        vec.emplace(vec.end(), 50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        CHECK(vec.erase(vec.nth(1)) == vec.nth(1));
        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 30);
        CHECK(*vec.nth(2) == 40);
        CHECK(*vec.nth(3) == 50);
    }

    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);
        vec.emplace(vec.end(), 40);
        vec.emplace(vec.end(), 50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        CHECK(vec.erase(vec.nth(2)) == vec.nth(2));
        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 40);
        CHECK(*vec.nth(3) == 50);
    }

    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);
        vec.emplace(vec.end(), 40);
        vec.emplace(vec.end(), 50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        CHECK(vec.erase(vec.nth(3)) == vec.nth(3));
        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 50);
    }

    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);
        vec.emplace(vec.end(), 40);
        vec.emplace(vec.end(), 50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        CHECK(vec.erase(vec.nth(4)) == vec.nth(4));
        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
    }
}

PRINT("Test erase(const_iterator, const_iterator)");
{
    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

        CHECK(vec.size() == 0);

        CHECK(vec.erase(vec.nth(0), vec.nth(0)) == vec.nth(0));
    }

    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);
        vec.emplace(vec.end(), 40);
        vec.emplace(vec.end(), 50);
        vec.emplace(vec.end(), 60);
        vec.emplace(vec.end(), 70);

        CHECK(vec.size() == 7);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        CHECK(*vec.nth(5) == 60);
        CHECK(*vec.nth(6) == 70);

        CHECK(vec.erase(vec.nth(0), vec.nth(0)) == vec.nth(0));
        CHECK(vec.erase(vec.nth(1), vec.nth(1)) == vec.nth(1));
        CHECK(vec.erase(vec.nth(2), vec.nth(2)) == vec.nth(2));
        CHECK(vec.erase(vec.nth(3), vec.nth(3)) == vec.nth(3));
        CHECK(vec.erase(vec.nth(4), vec.nth(4)) == vec.nth(4));
        CHECK(vec.erase(vec.nth(5), vec.nth(5)) == vec.nth(5));
        CHECK(vec.erase(vec.nth(6), vec.nth(6)) == vec.nth(6));
        CHECK(vec.erase(vec.nth(7), vec.nth(7)) == vec.nth(7));
    }

    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);
        vec.emplace(vec.end(), 40);
        vec.emplace(vec.end(), 50);
        vec.emplace(vec.end(), 60);
        vec.emplace(vec.end(), 70);

        CHECK(vec.size() == 7);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        CHECK(*vec.nth(5) == 60);
        CHECK(*vec.nth(6) == 70);

        CHECK(vec.erase(vec.nth(0), vec.nth(3)) == vec.nth(0));
        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 40);
        CHECK(*vec.nth(1) == 50);
        CHECK(*vec.nth(2) == 60);
        CHECK(*vec.nth(3) == 70);
    }

    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);
        vec.emplace(vec.end(), 40);
        vec.emplace(vec.end(), 50);
        vec.emplace(vec.end(), 60);
        vec.emplace(vec.end(), 70);

        CHECK(vec.size() == 7);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        CHECK(*vec.nth(5) == 60);
        CHECK(*vec.nth(6) == 70);

        CHECK(vec.erase(vec.nth(1), vec.nth(4)) == vec.nth(1));
        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 50);
        CHECK(*vec.nth(2) == 60);
        CHECK(*vec.nth(3) == 70);
    }

    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);
        vec.emplace(vec.end(), 40);
        vec.emplace(vec.end(), 50);
        vec.emplace(vec.end(), 60);
        vec.emplace(vec.end(), 70);

        CHECK(vec.size() == 7);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        CHECK(*vec.nth(5) == 60);
        CHECK(*vec.nth(6) == 70);

        CHECK(vec.erase(vec.nth(2), vec.nth(5)) == vec.nth(2));
        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 60);
        CHECK(*vec.nth(3) == 70);
    }

    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);
        vec.emplace(vec.end(), 40);
        vec.emplace(vec.end(), 50);
        vec.emplace(vec.end(), 60);
        vec.emplace(vec.end(), 70);

        CHECK(vec.size() == 7);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        CHECK(*vec.nth(5) == 60);
        CHECK(*vec.nth(6) == 70);

        CHECK(vec.erase(vec.nth(3), vec.nth(6)) == vec.nth(3));
        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 70);
    }

    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);
        vec.emplace(vec.end(), 40);
        vec.emplace(vec.end(), 50);
        vec.emplace(vec.end(), 60);
        vec.emplace(vec.end(), 70);

        CHECK(vec.size() == 7);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        CHECK(*vec.nth(5) == 60);
        CHECK(*vec.nth(6) == 70);

        CHECK(vec.erase(vec.nth(4), vec.nth(7)) == vec.nth(4));
        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
    }
}

PRINT("Test resize(size_type)");
{
    #define CONDITION n < vec.size()
    {
        sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

        using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

        vec.emplace_back(10);
        vec.emplace_back(20);
        vec.emplace_back(30);
        vec.emplace_back(40);
        vec.emplace_back(50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        const size_type n = vec.size() - 1;

        CHECK(CONDITION);

        vec.resize(n);

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
    }
    #undef CONDITION

    #define CONDITION n == vec.size()
    {
        sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

        using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

        vec.emplace_back(10);
        vec.emplace_back(20);
        vec.emplace_back(30);
        vec.emplace_back(40);
        vec.emplace_back(50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        const size_type n = vec.size();

        CHECK(CONDITION);

        vec.resize(n);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
    }
    #undef CONDITION

    #define CONDITION n > vec.size() && n < vec.capacity()
    {
        sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

        using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

        vec.emplace_back(10);
        vec.emplace_back(20);
        vec.emplace_back(30);
        vec.emplace_back(40);
        vec.emplace_back(50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        const size_type n = vec.capacity() - 1;

        CHECK(CONDITION);

        vec.resize(n);

        CHECK(vec.size() == n);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        for (size_type i = 5; i < n; ++i)
        {
            CHECK(*vec.nth(i) == SFL_TEST_XINT_DEFAULT_VALUE);
        }
    }
    #undef CONDITION

    #define CONDITION n > vec.size() && n == vec.capacity()
    {
        sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

        using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

        vec.emplace_back(10);
        vec.emplace_back(20);
        vec.emplace_back(30);
        vec.emplace_back(40);
        vec.emplace_back(50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        const size_type n = vec.capacity();

        CHECK(CONDITION);

        vec.resize(n);

        CHECK(vec.size() == n);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        for (size_type i = 5; i < n; ++i)
        {
            CHECK(*vec.nth(i) == SFL_TEST_XINT_DEFAULT_VALUE);
        }
    }
    #undef CONDITION

    #define CONDITION n > vec.size() && n > vec.capacity()
    {
        sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

        using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

        vec.emplace_back(10);
        vec.emplace_back(20);
        vec.emplace_back(30);
        vec.emplace_back(40);
        vec.emplace_back(50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        const size_type n = vec.capacity() + 1;

        CHECK(CONDITION);

        vec.resize(n);

        CHECK(vec.size() == n);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        for (size_type i = 5; i < n; ++i)
        {
            CHECK(*vec.nth(i) == SFL_TEST_XINT_DEFAULT_VALUE);
        }
    }
    #undef CONDITION
}

PRINT("Test resize(size_type, const T&)");
{
    #define CONDITION n < vec.size()
    {
        sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

        using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

        vec.emplace_back(10);
        vec.emplace_back(20);
        vec.emplace_back(30);
        vec.emplace_back(40);
        vec.emplace_back(50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        const size_type n = vec.size() - 1;

        CHECK(CONDITION);

        xint value(987654);

        vec.resize(n, value);

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
    }
    #undef CONDITION

    #define CONDITION n == vec.size()
    {
        sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

        using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

        vec.emplace_back(10);
        vec.emplace_back(20);
        vec.emplace_back(30);
        vec.emplace_back(40);
        vec.emplace_back(50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        const size_type n = vec.size();

        CHECK(CONDITION);

        xint value(987654);

        vec.resize(n, value);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
    }
    #undef CONDITION

    #define CONDITION n > vec.size() && n < vec.capacity()
    {
        sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

        using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

        vec.emplace_back(10);
        vec.emplace_back(20);
        vec.emplace_back(30);
        vec.emplace_back(40);
        vec.emplace_back(50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        const size_type n = vec.capacity() - 1;

        CHECK(CONDITION);

        xint value(987654);

        vec.resize(n, value);

        CHECK(vec.size() == n);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        for (size_type i = 5; i < n; ++i)
        {
            CHECK(*vec.nth(i) == value);
        }
    }
    #undef CONDITION

    #define CONDITION n > vec.size() && n == vec.capacity()
    {
        sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

        using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

        vec.emplace_back(10);
        vec.emplace_back(20);
        vec.emplace_back(30);
        vec.emplace_back(40);
        vec.emplace_back(50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        const size_type n = vec.capacity();

        CHECK(CONDITION);

        xint value(987654);

        vec.resize(n, value);

        CHECK(vec.size() == n);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        for (size_type i = 5; i < n; ++i)
        {
            CHECK(*vec.nth(i) == value);
        }
    }
    #undef CONDITION

    #define CONDITION n > vec.size() && n > vec.capacity()
    {
        sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

        using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

        vec.emplace_back(10);
        vec.emplace_back(20);
        vec.emplace_back(30);
        vec.emplace_back(40);
        vec.emplace_back(50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        const size_type n = vec.capacity() + 1;

        CHECK(CONDITION);

        xint value(987654);

        vec.resize(n, value);

        CHECK(vec.size() == n);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        for (size_type i = 5; i < n; ++i)
        {
            CHECK(*vec.nth(i) == value);
        }
    }
    #undef CONDITION
}

PRINT("Test swap(container&)");
{
    // Both containers are using internal storage
    {
        sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec1, vec2;

        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);

        vec2.emplace(vec2.end(), 40);
        vec2.emplace(vec2.end(), 50);
        vec2.emplace(vec2.end(), 60);
        vec2.emplace(vec2.end(), 70);

        CHECK(vec1.size() == 3);
        CHECK(vec1.capacity() == 5);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        CHECK(vec2.size() == 4);
        CHECK(vec2.capacity() == 5);
        CHECK(*vec2.nth(0) == 40);
        CHECK(*vec2.nth(1) == 50);
        CHECK(*vec2.nth(2) == 60);
        CHECK(*vec2.nth(3) == 70);

        ///////////////////////////////////////////////////////////////////////

        vec1.swap(vec2);

        CHECK(vec1.size() == 4);
        CHECK(vec1.capacity() == 5);
        CHECK(*vec1.nth(0) == 40);
        CHECK(*vec1.nth(1) == 50);
        CHECK(*vec1.nth(2) == 60);
        CHECK(*vec1.nth(3) == 70);

        CHECK(vec2.size() == 3);
        CHECK(vec2.capacity() == 5);
        CHECK(*vec2.nth(0) == 10);
        CHECK(*vec2.nth(1) == 20);
        CHECK(*vec2.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        vec1.swap(vec2);

        CHECK(vec1.size() == 3);
        CHECK(vec1.capacity() == 5);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        CHECK(vec2.size() == 4);
        CHECK(vec2.capacity() == 5);
        CHECK(*vec2.nth(0) == 40);
        CHECK(*vec2.nth(1) == 50);
        CHECK(*vec2.nth(2) == 60);
        CHECK(*vec2.nth(3) == 70);
    }

    // One container is using internal storage and another is using external
    {
        sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec1, vec2;

        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);

        vec2.emplace(vec2.end(), 40);
        vec2.emplace(vec2.end(), 50);
        vec2.emplace(vec2.end(), 60);
        vec2.emplace(vec2.end(), 70);
        vec2.emplace(vec2.end(), 80);
        vec2.emplace(vec2.end(), 90);

        CHECK(vec1.size() == 3);
        CHECK(vec1.capacity() == 5);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        CHECK(vec2.size() == 6);
        CHECK(vec2.capacity() == 7);
        CHECK(*vec2.nth(0) == 40);
        CHECK(*vec2.nth(1) == 50);
        CHECK(*vec2.nth(2) == 60);
        CHECK(*vec2.nth(3) == 70);
        CHECK(*vec2.nth(4) == 80);
        CHECK(*vec2.nth(5) == 90);

        ///////////////////////////////////////////////////////////////////////

        vec1.swap(vec2);

        CHECK(vec1.size() == 6);
        CHECK(vec1.capacity() == 7);
        CHECK(*vec1.nth(0) == 40);
        CHECK(*vec1.nth(1) == 50);
        CHECK(*vec1.nth(2) == 60);
        CHECK(*vec1.nth(3) == 70);
        CHECK(*vec1.nth(4) == 80);
        CHECK(*vec1.nth(5) == 90);

        CHECK(vec2.size() == 3);
        CHECK(vec2.capacity() == 5);
        CHECK(*vec2.nth(0) == 10);
        CHECK(*vec2.nth(1) == 20);
        CHECK(*vec2.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        vec1.swap(vec2);

        CHECK(vec1.size() == 3);
        CHECK(vec1.capacity() == 5);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        CHECK(vec2.size() == 6);
        CHECK(vec2.capacity() == 7);
        CHECK(*vec2.nth(0) == 40);
        CHECK(*vec2.nth(1) == 50);
        CHECK(*vec2.nth(2) == 60);
        CHECK(*vec2.nth(3) == 70);
        CHECK(*vec2.nth(4) == 80);
        CHECK(*vec2.nth(5) == 90);
    }

    // Both containers are using external storage
    {
        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec1, vec2;

        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);

        vec2.emplace(vec2.end(), 40);
        vec2.emplace(vec2.end(), 50);
        vec2.emplace(vec2.end(), 60);
        vec2.emplace(vec2.end(), 70);

        CHECK(vec1.size() == 3);
        CHECK(vec1.capacity() == 3);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        CHECK(vec2.size() == 4);
        CHECK(vec2.capacity() == 4);
        CHECK(*vec2.nth(0) == 40);
        CHECK(*vec2.nth(1) == 50);
        CHECK(*vec2.nth(2) == 60);
        CHECK(*vec2.nth(3) == 70);

        ///////////////////////////////////////////////////////////////////////

        vec1.swap(vec2);

        CHECK(vec1.size() == 4);
        CHECK(vec1.capacity() == 4);
        CHECK(*vec1.nth(0) == 40);
        CHECK(*vec1.nth(1) == 50);
        CHECK(*vec1.nth(2) == 60);
        CHECK(*vec1.nth(3) == 70);

        CHECK(vec2.size() == 3);
        CHECK(vec2.capacity() == 3);
        CHECK(*vec2.nth(0) == 10);
        CHECK(*vec2.nth(1) == 20);
        CHECK(*vec2.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        vec1.swap(vec2);

        CHECK(vec1.size() == 3);
        CHECK(vec1.capacity() == 3);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        CHECK(vec2.size() == 4);
        CHECK(vec2.capacity() == 4);
        CHECK(*vec2.nth(0) == 40);
        CHECK(*vec2.nth(1) == 50);
        CHECK(*vec2.nth(2) == 60);
        CHECK(*vec2.nth(3) == 70);
    }
}

///////////////////////////////////////////////////////////////////////////////

PRINT("Test at(size_type)");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

    vec.emplace(vec.end(), 10);
    vec.emplace(vec.end(), 20);
    vec.emplace(vec.end(), 30);

    CHECK(vec.at(0) == 10);
    CHECK(vec.at(1) == 20);
    CHECK(vec.at(2) == 30);

    CHECK(vec.size() == 3);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 20);
    CHECK(*vec.nth(2) == 30);

    vec.at(0) = 40;
    vec.at(1) = 50;
    vec.at(2) = 60;

    CHECK(vec.size() == 3);
    CHECK(*vec.nth(0) == 40);
    CHECK(*vec.nth(1) == 50);
    CHECK(*vec.nth(2) == 60);

    #if !defined(SFL_NO_EXCEPTIONS)
    bool caught_exception = false;

    try
    {
        vec.at(3) = 1;
    }
    catch (...)
    {
        caught_exception = true;
    }

    CHECK(caught_exception == true);
    #endif

    CHECK(vec.size() == 3);
    CHECK(*vec.nth(0) == 40);
    CHECK(*vec.nth(1) == 50);
    CHECK(*vec.nth(2) == 60);
}

PRINT("Test operator[](size_type)");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

    vec.emplace(vec.end(), 10);
    vec.emplace(vec.end(), 20);
    vec.emplace(vec.end(), 30);

    CHECK(vec[0] == 10);
    CHECK(vec[1] == 20);
    CHECK(vec[2] == 30);

    CHECK(vec.size() == 3);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 20);
    CHECK(*vec.nth(2) == 30);

    vec[0] = 40;
    vec[1] = 50;
    vec[2] = 60;

    CHECK(vec.size() == 3);
    CHECK(*vec.nth(0) == 40);
    CHECK(*vec.nth(1) == 50);
    CHECK(*vec.nth(2) == 60);
}

PRINT("Test front() and back()");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

    vec.emplace(vec.end(), 10);
    vec.emplace(vec.end(), 20);
    vec.emplace(vec.end(), 30);

    CHECK(vec.front() == 10);
    CHECK(vec.back()  == 30);

    CHECK(vec.size() == 3);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 20);
    CHECK(*vec.nth(2) == 30);

    vec.front() = 40;
    vec.back()  = 60;

    CHECK(vec.size() == 3);
    CHECK(*vec.nth(0) == 40);
    CHECK(*vec.nth(1) == 20);
    CHECK(*vec.nth(2) == 60);
}

PRINT("Test data()");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

    vec.emplace(vec.end(), 10);
    vec.emplace(vec.end(), 20);
    vec.emplace(vec.end(), 30);

    CHECK(vec.size() == 3);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 20);
    CHECK(*vec.nth(2) == 30);

    auto data = vec.data();
    CHECK(*data == 10); ++data;
    CHECK(*data == 20); ++data;
    CHECK(*data == 30); ++data;
}

///////////////////////////////////////////////////////////////////////////////

PRINT("Test reserve(size_type) and shrink_to_fit()");
{
    // N = 0
    {
        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);
        vec.emplace(vec.end(), 40);
        vec.erase(vec.end() - 1);

        CHECK(vec.size() == 3);
        CHECK(vec.capacity() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        vec.shrink_to_fit();

        CHECK(vec.size() == 3);
        CHECK(vec.capacity() == 3);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        vec.reserve(999);

        CHECK(vec.size() == 3);
        CHECK(vec.capacity() == 999);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        vec.shrink_to_fit();

        CHECK(vec.size() == 3);
        CHECK(vec.capacity() == 3);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
    }

    // N = 100
    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);

        CHECK(vec.size() == 3);
        CHECK(vec.capacity() == 100);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        vec.shrink_to_fit();

        CHECK(vec.size() == 3);
        CHECK(vec.capacity() == 100);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        vec.reserve(999);

        CHECK(vec.size() == 3);
        CHECK(vec.capacity() == 999);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        vec.shrink_to_fit();

        CHECK(vec.size() == 3);
        CHECK(vec.capacity() == 100);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
    }
}

///////////////////////////////////////////////////////////////////////////////

PRINT("Test container()");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

    CHECK(vec.size() == 0);
    CHECK(vec.capacity() == 100);
    CHECK(vec.available() == 100);
}

PRINT("Test container(const Allocator&)");
{
    TPARAM_ALLOCATOR<xint> alloc;

    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec(alloc);

    CHECK(vec.size() == 0);
    CHECK(vec.capacity() == 100);
    CHECK(vec.available() == 100);
}

PRINT("Test container(size_type)");
{
    // N == 0
    {
        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec(4);

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(1) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(2) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(3) == SFL_TEST_XINT_DEFAULT_VALUE);
    }

    // N != 0 && n < N
    {
        sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(4);

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(1) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(2) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(3) == SFL_TEST_XINT_DEFAULT_VALUE);
    }

    // N != 0 && n > N
    {
        sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(6);

        CHECK(vec.size() == 6);
        CHECK(*vec.nth(0) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(1) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(2) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(3) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(4) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(5) == SFL_TEST_XINT_DEFAULT_VALUE);
    }
}

PRINT("Test container(size_type, const Allocator&)");
{
    // N == 0
    {
        TPARAM_ALLOCATOR<xint> alloc;

        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec(4, alloc);

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(1) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(2) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(3) == SFL_TEST_XINT_DEFAULT_VALUE);
    }

    // N != 0 && n < N
    {
        TPARAM_ALLOCATOR<xint> alloc;

        sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(4, alloc);

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(1) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(2) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(3) == SFL_TEST_XINT_DEFAULT_VALUE);
    }

    // N != 0 && n > N
    {
        TPARAM_ALLOCATOR<xint> alloc;

        sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(6, alloc);

        CHECK(vec.size() == 6);
        CHECK(*vec.nth(0) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(1) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(2) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(3) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(4) == SFL_TEST_XINT_DEFAULT_VALUE);
        CHECK(*vec.nth(5) == SFL_TEST_XINT_DEFAULT_VALUE);
    }
}

PRINT("Test container(size_type, const T&)");
{
    // N == 0
    {
        xint value_99(99);

        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec(4, value_99);

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == value_99);
        CHECK(*vec.nth(1) == value_99);
        CHECK(*vec.nth(2) == value_99);
        CHECK(*vec.nth(3) == value_99);
    }

    // N != 0 && n < N
    {
        xint value_99(99);

        sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(4, value_99);

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == value_99);
        CHECK(*vec.nth(1) == value_99);
        CHECK(*vec.nth(2) == value_99);
        CHECK(*vec.nth(3) == value_99);
    }

    // N != 0 && n > N
    {
        xint value_99(99);

        sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(6, value_99);

        CHECK(vec.size() == 6);
        CHECK(*vec.nth(0) == value_99);
        CHECK(*vec.nth(1) == value_99);
        CHECK(*vec.nth(2) == value_99);
        CHECK(*vec.nth(3) == value_99);
        CHECK(*vec.nth(4) == value_99);
        CHECK(*vec.nth(5) == value_99);
    }
}

PRINT("Test container(size_type, const T&, const Allocator&)");
{
    // N == 0
    {
        TPARAM_ALLOCATOR<xint> alloc;

        xint value_99(99);

        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec(4, value_99, alloc);

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == value_99);
        CHECK(*vec.nth(1) == value_99);
        CHECK(*vec.nth(2) == value_99);
        CHECK(*vec.nth(3) == value_99);
    }

    // N != 0 && n < N
    {
        TPARAM_ALLOCATOR<xint> alloc;

        xint value_99(99);

        sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(4, value_99, alloc);

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == value_99);
        CHECK(*vec.nth(1) == value_99);
        CHECK(*vec.nth(2) == value_99);
        CHECK(*vec.nth(3) == value_99);
    }

    // N != 0 && n > N
    {
        TPARAM_ALLOCATOR<xint> alloc;

        xint value_99(99);

        sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(6, value_99, alloc);

        CHECK(vec.size() == 6);
        CHECK(*vec.nth(0) == value_99);
        CHECK(*vec.nth(1) == value_99);
        CHECK(*vec.nth(2) == value_99);
        CHECK(*vec.nth(3) == value_99);
        CHECK(*vec.nth(4) == value_99);
        CHECK(*vec.nth(5) == value_99);
    }
}

PRINT("Test container(InputIt, InputIt)");
{
    // Input iterator (exactly)
    {
        // N == 0
        {
            std::istringstream iss("10 20 30 40");

            sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec
            (
                (std::istream_iterator<int>(iss)),
                (std::istream_iterator<int>())
            );

            CHECK(vec.size() == 4);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
        }

        // N != 0 && n < N
        {
            std::istringstream iss("10 20 30 40");

            sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec
            (
                (std::istream_iterator<int>(iss)),
                (std::istream_iterator<int>())
            );

            CHECK(vec.size() == 4);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
        }

        // N != 0 && n > N
        {
            std::istringstream iss("10 20 30 40 50 60");

            sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec
            (
                (std::istream_iterator<int>(iss)),
                (std::istream_iterator<int>())
            );

            CHECK(vec.size() == 6);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 60);
        }
    }

    // Forward iterator
    {
        // N == 0
        {
            std::vector<xint> data({10, 20, 30, 40});

            sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec(data.begin(), data.end());

            CHECK(vec.size() == 4);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
        }

        // N != 0 && n < N
        {
            std::vector<xint> data({10, 20, 30, 40});

            sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(data.begin(), data.end());

            CHECK(vec.size() == 4);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
        }

        // N != 0 && n > N
        {
            std::vector<xint> data({10, 20, 30, 40, 50, 60});

            sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(data.begin(), data.end());

            CHECK(vec.size() == 6);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 60);
        }
    }
}

PRINT("Test container(InputIt, InputIt, const Allocator&)");
{
    // Input iterator (exactly)
    {
        // N == 0
        {
            std::istringstream iss("10 20 30 40");

            TPARAM_ALLOCATOR<xint> alloc;

            sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec
            (
                (std::istream_iterator<int>(iss)),
                (std::istream_iterator<int>()),
                alloc
            );

            CHECK(vec.size() == 4);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
        }

        // N != 0 && n < N
        {
            std::istringstream iss("10 20 30 40");

            TPARAM_ALLOCATOR<xint> alloc;

            sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec
            (
                (std::istream_iterator<int>(iss)),
                (std::istream_iterator<int>()),
                alloc
            );

            CHECK(vec.size() == 4);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
        }

        // N != 0 && n > N
        {
            std::istringstream iss("10 20 30 40 50 60");

            TPARAM_ALLOCATOR<xint> alloc;

            sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec
            (
                (std::istream_iterator<int>(iss)),
                (std::istream_iterator<int>()),
                alloc
            );

            CHECK(vec.size() == 6);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 60);
        }
    }

    // Forward iterator
    {
        // N == 0
        {
            std::vector<xint> data({10, 20, 30, 40});

            TPARAM_ALLOCATOR<xint> alloc;

            sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec(data.begin(), data.end(), alloc);

            CHECK(vec.size() == 4);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
        }

        // N != 0 && n < N
        {
            std::vector<xint> data({10, 20, 30, 40});

            TPARAM_ALLOCATOR<xint> alloc;

            sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(data.begin(), data.end(), alloc);

            CHECK(vec.size() == 4);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
        }

        // N != 0 && n > N
        {
            std::vector<xint> data({10, 20, 30, 40, 50, 60});

            TPARAM_ALLOCATOR<xint> alloc;

            sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(data.begin(), data.end(), alloc);

            CHECK(vec.size() == 6);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);
            CHECK(*vec.nth(5) == 60);
        }
    }
}

PRINT("Test container(std::initializer_list)");
{
    // N == 0
    {
        std::initializer_list<xint> ilist{10, 20, 30, 40};

        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec(ilist);

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
    }

    // N != 0 && n < N
    {
        std::initializer_list<xint> ilist{10, 20, 30, 40};

        sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(ilist);

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
    }

    // N != 0 && n > N
    {
        std::initializer_list<xint> ilist{10, 20, 30, 40, 50, 60};

        sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(ilist);

        CHECK(vec.size() == 6);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        CHECK(*vec.nth(5) == 60);
    }
}

PRINT("Test container(std::initializer_list, const Allocator&)");
{
    // N == 0
    {
        std::initializer_list<xint> ilist{10, 20, 30, 40};

        TPARAM_ALLOCATOR<xint> alloc;

        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec(ilist, alloc);

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
    }

    // N != 0 && n < N
    {
        std::initializer_list<xint> ilist{10, 20, 30, 40};

        TPARAM_ALLOCATOR<xint> alloc;

        sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(ilist, alloc);

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
    }

    // N != 0 && n > N
    {
        std::initializer_list<xint> ilist{10, 20, 30, 40, 50, 60};

        TPARAM_ALLOCATOR<xint> alloc;

        sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec(ilist, alloc);

        CHECK(vec.size() == 6);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);
        CHECK(*vec.nth(5) == 60);
    }
}

PRINT("Test container(const container&)");
{
    // N == 0
    {
        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec1;

        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);

        CHECK(vec1.size() == 3);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec2(vec1);

        CHECK(vec2.size() == 3);
        CHECK(*vec2.nth(0) == 10);
        CHECK(*vec2.nth(1) == 20);
        CHECK(*vec2.nth(2) == 30);
    }

    // N == 100
    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec1;

        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);

        CHECK(vec1.size() == 3);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec2(vec1);

        CHECK(vec2.size() == 3);
        CHECK(*vec2.nth(0) == 10);
        CHECK(*vec2.nth(1) == 20);
        CHECK(*vec2.nth(2) == 30);
    }
}

PRINT("Test container(const container&, const Allocator&)");
{
    // N == 0
    {
        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec1;

        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);

        CHECK(vec1.size() == 3);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        TPARAM_ALLOCATOR<xint> alloc;

        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec2(vec1, alloc);

        CHECK(vec2.size() == 3);
        CHECK(*vec2.nth(0) == 10);
        CHECK(*vec2.nth(1) == 20);
        CHECK(*vec2.nth(2) == 30);
    }

    // N == 100
    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec1;

        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);

        CHECK(vec1.size() == 3);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        TPARAM_ALLOCATOR<xint> alloc;

        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec2(vec1, alloc);

        CHECK(vec2.size() == 3);
        CHECK(*vec2.nth(0) == 10);
        CHECK(*vec2.nth(1) == 20);
        CHECK(*vec2.nth(2) == 30);
    }
}

PRINT("Test container(container&&)");
{
    // N == 0
    {
        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec1;

        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);

        CHECK(vec1.size() == 3);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec2(std::move(vec1));

        CHECK(vec2.size() == 3);
        CHECK(*vec2.nth(0) == 10);
        CHECK(*vec2.nth(1) == 20);
        CHECK(*vec2.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        if (vec1.size() == 3)
        {
            // Elements were moved one-by-one
            CHECK(*vec1.nth(0) == -10);
            CHECK(*vec1.nth(1) == -20);
            CHECK(*vec1.nth(2) == -30);
        }
        else
        {
            // Storage was moved
            CHECK(vec1.size() == 0);
        }
    }

    // N == 100
    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec1;

        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);

        CHECK(vec1.size() == 3);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec2(std::move(vec1));

        CHECK(vec2.size() == 3);
        CHECK(*vec2.nth(0) == 10);
        CHECK(*vec2.nth(1) == 20);
        CHECK(*vec2.nth(2) == 30);

        if (vec1.size() == 3)
        {
            // Elements were moved one-by-one
            CHECK(*vec1.nth(0) == -10);
            CHECK(*vec1.nth(1) == -20);
            CHECK(*vec1.nth(2) == -30);
        }
        else
        {
            // Storage was moved
            CHECK(vec1.size() == 0);
        }
    }
}

PRINT("Test container(container&&, const Allocator&)");
{
    // N == 0
    {
        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec1;

        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);

        CHECK(vec1.size() == 3);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        TPARAM_ALLOCATOR<xint> alloc;

        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec2(std::move(vec1), alloc);

        CHECK(vec2.size() == 3);
        CHECK(*vec2.nth(0) == 10);
        CHECK(*vec2.nth(1) == 20);
        CHECK(*vec2.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        if (vec1.size() == 3)
        {
            // Elements were moved one-by-one
            CHECK(*vec1.nth(0) == -10);
            CHECK(*vec1.nth(1) == -20);
            CHECK(*vec1.nth(2) == -30);
        }
        else
        {
            // Storage was moved
            CHECK(vec1.size() == 0);
        }
    }

    // N == 100
    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec1;

        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);

        CHECK(vec1.size() == 3);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        TPARAM_ALLOCATOR<xint> alloc;

        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec2(std::move(vec1), alloc);

        CHECK(vec2.size() == 3);
        CHECK(*vec2.nth(0) == 10);
        CHECK(*vec2.nth(1) == 20);
        CHECK(*vec2.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        if (vec1.size() == 3)
        {
            // Elements were moved one-by-one
            CHECK(*vec1.nth(0) == -10);
            CHECK(*vec1.nth(1) == -20);
            CHECK(*vec1.nth(2) == -30);
        }
        else
        {
            // Storage was moved
            CHECK(vec1.size() == 0);
        }
    }
}

PRINT("Test container(sfl::from_range_t, Range&&)");
{
    // Input iterator (exactly)
    {
        std::istringstream iss("10 20 30 40");

        #if SFL_CPP_VERSION >= SFL_CPP_20
        sfl::small_vector<xint, 32, TPARAM_ALLOCATOR<xint>> vec(sfl::from_range_t(), (std::views::istream<int>(iss)));
        #else
        sfl::small_vector<xint, 32, TPARAM_ALLOCATOR<xint>> vec(sfl::from_range_t(), (sfl::test::istream_view<int>(iss)));
        #endif

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
    }

    // Forward iterator
    {
        std::vector<int> data({10, 20, 30, 40});

        #if SFL_CPP_VERSION >= SFL_CPP_20
        sfl::small_vector<xint, 32, TPARAM_ALLOCATOR<xint>> vec(sfl::from_range_t(), std::views::all(data));
        #else
        sfl::small_vector<xint, 32, TPARAM_ALLOCATOR<xint>> vec(sfl::from_range_t(), data);
        #endif

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
    }
}

PRINT("Test container(sfl::from_range_t, Range&&, const Allocator&)");
{
    // Input iterator (exactly)
    {
        std::istringstream iss("10 20 30 40");

        TPARAM_ALLOCATOR<xint> alloc;

        #if SFL_CPP_VERSION >= SFL_CPP_20
        sfl::small_vector<xint, 32, TPARAM_ALLOCATOR<xint>> vec(sfl::from_range_t(), std::views::istream<int>(iss), alloc);
        #else
        sfl::small_vector<xint, 32, TPARAM_ALLOCATOR<xint>> vec(sfl::from_range_t(), sfl::test::istream_view<int>(iss), alloc);
        #endif

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
    }

    // Forward iterator
    {
        std::vector<int> data({10, 20, 30, 40});

        TPARAM_ALLOCATOR<xint> alloc;

        #if SFL_CPP_VERSION >= SFL_CPP_20
        sfl::small_vector<xint, 32, TPARAM_ALLOCATOR<xint>> vec(sfl::from_range_t(), std::views::all(data), alloc);
        #else
        sfl::small_vector<xint, 32, TPARAM_ALLOCATOR<xint>> vec(sfl::from_range_t(), data, alloc);
        #endif

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
    }
}

///////////////////////////////////////////////////////////////////////////////

PRINT("Test operator=(const container&)");
{
    // Permutation 1/8
    #define CONDITION vec1.size() < vec2.size()  &&  vec1.size() < vec2.capacity()  &&  vec1.capacity() < vec2.capacity()
    {
        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec1, vec2;

        vec1.reserve(3);
        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);

        CHECK(vec1.size() == 3);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        vec2.reserve(5);
        vec2.emplace(vec2.end(), 40);
        vec2.emplace(vec2.end(), 50);
        vec2.emplace(vec2.end(), 60);
        vec2.emplace(vec2.end(), 70);
        vec2.emplace(vec2.end(), 80);

        CHECK(vec2.size() == 5);
        CHECK(*vec2.nth(0) == 40);
        CHECK(*vec2.nth(1) == 50);
        CHECK(*vec2.nth(2) == 60);
        CHECK(*vec2.nth(3) == 70);
        CHECK(*vec2.nth(4) == 80);

        ///////////////////////////////////////////////////////////////////////

        CHECK(CONDITION);

        vec1 = vec2;

        CHECK(vec1.size() == 5);
        CHECK(*vec1.nth(0) == 40);
        CHECK(*vec1.nth(1) == 50);
        CHECK(*vec1.nth(2) == 60);
        CHECK(*vec1.nth(3) == 70);
        CHECK(*vec1.nth(4) == 80);

        CHECK(vec2.size() == 5);
        CHECK(*vec2.nth(0) == 40);
        CHECK(*vec2.nth(1) == 50);
        CHECK(*vec2.nth(2) == 60);
        CHECK(*vec2.nth(3) == 70);
        CHECK(*vec2.nth(4) == 80);
    }
    #undef CONDITION

    // Permutation 2/8
    #define CONDITION vec1.size() < vec2.size()  &&  vec1.size() < vec2.capacity()  &&  vec1.capacity() > vec2.capacity()
    {
        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec1, vec2;

        vec1.reserve(100);
        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);

        CHECK(vec1.size() == 3);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);

        vec2.reserve(5);
        vec2.emplace(vec2.end(), 40);
        vec2.emplace(vec2.end(), 50);
        vec2.emplace(vec2.end(), 60);
        vec2.emplace(vec2.end(), 70);
        vec2.emplace(vec2.end(), 80);

        CHECK(vec2.size() == 5);
        CHECK(*vec2.nth(0) == 40);
        CHECK(*vec2.nth(1) == 50);
        CHECK(*vec2.nth(2) == 60);
        CHECK(*vec2.nth(3) == 70);
        CHECK(*vec2.nth(4) == 80);

        ///////////////////////////////////////////////////////////////////////

        CHECK(CONDITION);

        vec1 = vec2;

        CHECK(vec1.size() == 5);
        CHECK(*vec1.nth(0) == 40);
        CHECK(*vec1.nth(1) == 50);
        CHECK(*vec1.nth(2) == 60);
        CHECK(*vec1.nth(3) == 70);
        CHECK(*vec1.nth(4) == 80);

        CHECK(vec2.size() == 5);
        CHECK(*vec2.nth(0) == 40);
        CHECK(*vec2.nth(1) == 50);
        CHECK(*vec2.nth(2) == 60);
        CHECK(*vec2.nth(3) == 70);
        CHECK(*vec2.nth(4) == 80);
    }
    #undef CONDITION

    // Permutation 3/8
    #define CONDITION vec1.size() < vec2.size()  &&  vec1.size() > vec2.capacity()  &&  vec1.capacity() < vec2.capacity()
    {
        // Impossible condition
    }
    #undef CONDITION

    // Permutation 4/8
    #define CONDITION vec1.size() < vec2.size()  &&  vec1.size() > vec2.capacity()  &&  vec1.capacity() > vec2.capacity()
    {
        // Impossible condition
    }
    #undef CONDITION

    // Permutation 5/8
    #define CONDITION vec1.size() > vec2.size()  &&  vec1.size() < vec2.capacity()  &&  vec1.capacity() < vec2.capacity()
    {
        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec1, vec2;

        vec1.reserve(5);
        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);
        vec1.emplace(vec1.end(), 40);
        vec1.emplace(vec1.end(), 50);

        CHECK(vec1.size() == 5);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);
        CHECK(*vec1.nth(3) == 40);
        CHECK(*vec1.nth(4) == 50);

        vec2.reserve(100);
        vec2.emplace(vec2.end(), 60);
        vec2.emplace(vec2.end(), 70);
        vec2.emplace(vec2.end(), 80);

        CHECK(vec2.size() == 3);
        CHECK(*vec2.nth(0) == 60);
        CHECK(*vec2.nth(1) == 70);
        CHECK(*vec2.nth(2) == 80);

        ///////////////////////////////////////////////////////////////////////

        CHECK(CONDITION);

        vec1 = vec2;

        CHECK(vec1.size() == 3);
        CHECK(*vec1.nth(0) == 60);
        CHECK(*vec1.nth(1) == 70);
        CHECK(*vec1.nth(2) == 80);

        CHECK(vec2.size() == 3);
        CHECK(*vec2.nth(0) == 60);
        CHECK(*vec2.nth(1) == 70);
        CHECK(*vec2.nth(2) == 80);
    }
    #undef CONDITION

    // Permutation 6/8
    #define CONDITION vec1.size() > vec2.size()  &&  vec1.size() < vec2.capacity()  &&  vec1.capacity() > vec2.capacity()
    {
        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec1, vec2;

        vec1.reserve(100);
        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);
        vec1.emplace(vec1.end(), 40);
        vec1.emplace(vec1.end(), 50);

        CHECK(vec1.size() == 5);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);
        CHECK(*vec1.nth(3) == 40);
        CHECK(*vec1.nth(4) == 50);

        vec2.reserve(10);
        vec2.emplace(vec2.end(), 60);
        vec2.emplace(vec2.end(), 70);
        vec2.emplace(vec2.end(), 80);

        CHECK(vec2.size() == 3);
        CHECK(*vec2.nth(0) == 60);
        CHECK(*vec2.nth(1) == 70);
        CHECK(*vec2.nth(2) == 80);

        ///////////////////////////////////////////////////////////////////////

        CHECK(CONDITION);

        vec1 = vec2;

        CHECK(vec1.size() == 3);
        CHECK(*vec1.nth(0) == 60);
        CHECK(*vec1.nth(1) == 70);
        CHECK(*vec1.nth(2) == 80);

        CHECK(vec2.size() == 3);
        CHECK(*vec2.nth(0) == 60);
        CHECK(*vec2.nth(1) == 70);
        CHECK(*vec2.nth(2) == 80);
    }
    #undef CONDITION

    // Permutation 7/8
    #define CONDITION vec1.size() > vec2.size()  &&  vec1.size() > vec2.capacity()  &&  vec1.capacity() < vec2.capacity()
    {
        // Impossible condition
    }
    #undef CONDITION

    // Permutation 8/8
    #define CONDITION vec1.size() > vec2.size()  &&  vec1.size() > vec2.capacity()  &&  vec1.capacity() > vec2.capacity()
    {
        sfl::small_vector<xint, 0, TPARAM_ALLOCATOR<xint>> vec1, vec2;

        vec1.reserve(100);
        vec1.emplace(vec1.end(), 10);
        vec1.emplace(vec1.end(), 20);
        vec1.emplace(vec1.end(), 30);
        vec1.emplace(vec1.end(), 40);
        vec1.emplace(vec1.end(), 50);

        CHECK(vec1.size() == 5);
        CHECK(*vec1.nth(0) == 10);
        CHECK(*vec1.nth(1) == 20);
        CHECK(*vec1.nth(2) == 30);
        CHECK(*vec1.nth(3) == 40);
        CHECK(*vec1.nth(4) == 50);

        vec2.reserve(3);
        vec2.emplace(vec2.end(), 60);
        vec2.emplace(vec2.end(), 70);
        vec2.emplace(vec2.end(), 80);

        CHECK(vec2.size() == 3);
        CHECK(*vec2.nth(0) == 60);
        CHECK(*vec2.nth(1) == 70);
        CHECK(*vec2.nth(2) == 80);

        ///////////////////////////////////////////////////////////////////////

        CHECK(CONDITION);

        vec1 = vec2;

        CHECK(vec1.size() == 3);
        CHECK(*vec1.nth(0) == 60);
        CHECK(*vec1.nth(1) == 70);
        CHECK(*vec1.nth(2) == 80);

        CHECK(vec2.size() == 3);
        CHECK(*vec2.nth(0) == 60);
        CHECK(*vec2.nth(1) == 70);
        CHECK(*vec2.nth(2) == 80);
    }
    #undef CONDITION
}

PRINT("Test operator=(container&&)");
{
    #define N 0
    {
        // Permutation 1/8
        #define CONDITION vec2.capacity() != N  &&  vec1.size() < vec2.size()  &&  vec1.size() < vec2.capacity()  &&  vec1.capacity() < vec2.capacity()
        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec1, vec2;

            vec1.reserve(3);
            vec1.emplace(vec1.end(), 10);
            vec1.emplace(vec1.end(), 20);
            vec1.emplace(vec1.end(), 30);

            CHECK(vec1.size() == 3);
            CHECK(*vec1.nth(0) == 10);
            CHECK(*vec1.nth(1) == 20);
            CHECK(*vec1.nth(2) == 30);

            vec2.reserve(5);
            vec2.emplace(vec2.end(), 40);
            vec2.emplace(vec2.end(), 50);
            vec2.emplace(vec2.end(), 60);
            vec2.emplace(vec2.end(), 70);
            vec2.emplace(vec2.end(), 80);

            CHECK(vec2.size() == 5);
            CHECK(*vec2.nth(0) == 40);
            CHECK(*vec2.nth(1) == 50);
            CHECK(*vec2.nth(2) == 60);
            CHECK(*vec2.nth(3) == 70);
            CHECK(*vec2.nth(4) == 80);

            ///////////////////////////////////////////////////////////////////////

            CHECK(CONDITION);

            vec1 = std::move(vec2);

            CHECK(vec1.size() == 5);
            CHECK(*vec1.nth(0) == 40);
            CHECK(*vec1.nth(1) == 50);
            CHECK(*vec1.nth(2) == 60);
            CHECK(*vec1.nth(3) == 70);
            CHECK(*vec1.nth(4) == 80);

            if (vec2.size() == 5)
            {
                // Elements were moved one-by-one
                CHECK(*vec2.nth(0) == -40);
                CHECK(*vec2.nth(1) == -50);
                CHECK(*vec2.nth(2) == -60);
                CHECK(*vec2.nth(3) == -70);
                CHECK(*vec2.nth(4) == -80);
            }
            else
            {
                // Storage was moved
                CHECK(vec2.size() == 0);
            }
        }
        #undef CONDITION

        // Permutation 2/8
        #define CONDITION vec2.capacity() != N  &&  vec1.size() < vec2.size()  &&  vec1.size() < vec2.capacity()  &&  vec1.capacity() > vec2.capacity()
        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec1, vec2;

            vec1.reserve(100);
            vec1.emplace(vec1.end(), 10);
            vec1.emplace(vec1.end(), 20);
            vec1.emplace(vec1.end(), 30);

            CHECK(vec1.size() == 3);
            CHECK(*vec1.nth(0) == 10);
            CHECK(*vec1.nth(1) == 20);
            CHECK(*vec1.nth(2) == 30);

            vec2.reserve(5);
            vec2.emplace(vec2.end(), 40);
            vec2.emplace(vec2.end(), 50);
            vec2.emplace(vec2.end(), 60);
            vec2.emplace(vec2.end(), 70);
            vec2.emplace(vec2.end(), 80);

            CHECK(vec2.size() == 5);
            CHECK(*vec2.nth(0) == 40);
            CHECK(*vec2.nth(1) == 50);
            CHECK(*vec2.nth(2) == 60);
            CHECK(*vec2.nth(3) == 70);
            CHECK(*vec2.nth(4) == 80);

            ///////////////////////////////////////////////////////////////////////

            CHECK(CONDITION);

            vec1 = std::move(vec2);

            CHECK(vec1.size() == 5);
            CHECK(*vec1.nth(0) == 40);
            CHECK(*vec1.nth(1) == 50);
            CHECK(*vec1.nth(2) == 60);
            CHECK(*vec1.nth(3) == 70);
            CHECK(*vec1.nth(4) == 80);

            if (vec2.size() == 5)
            {
                // Elements were moved one-by-one
                CHECK(*vec2.nth(0) == -40);
                CHECK(*vec2.nth(1) == -50);
                CHECK(*vec2.nth(2) == -60);
                CHECK(*vec2.nth(3) == -70);
                CHECK(*vec2.nth(4) == -80);
            }
            else
            {
                // Storage was moved
                CHECK(vec2.size() == 0);
            }
        }
        #undef CONDITION

        // Permutation 3/8
        #define CONDITION vec2.capacity() != N  &&  vec1.size() < vec2.size()  &&  vec1.size() > vec2.capacity()  &&  vec1.capacity() < vec2.capacity()
        {
            // Impossible condition
        }
        #undef CONDITION

        // Permutation 4/8
        #define CONDITION vec2.capacity() != N  &&  vec1.size() < vec2.size()  &&  vec1.size() > vec2.capacity()  &&  vec1.capacity() > vec2.capacity()
        {
            // Impossible condition
        }
        #undef CONDITION

        // Permutation 5/8
        #define CONDITION vec2.capacity() != N  &&  vec1.size() > vec2.size()  &&  vec1.size() < vec2.capacity()  &&  vec1.capacity() < vec2.capacity()
        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec1, vec2;

            vec1.reserve(5);
            vec1.emplace(vec1.end(), 10);
            vec1.emplace(vec1.end(), 20);
            vec1.emplace(vec1.end(), 30);
            vec1.emplace(vec1.end(), 40);
            vec1.emplace(vec1.end(), 50);

            CHECK(vec1.size() == 5);
            CHECK(*vec1.nth(0) == 10);
            CHECK(*vec1.nth(1) == 20);
            CHECK(*vec1.nth(2) == 30);
            CHECK(*vec1.nth(3) == 40);
            CHECK(*vec1.nth(4) == 50);

            vec2.reserve(100);
            vec2.emplace(vec2.end(), 60);
            vec2.emplace(vec2.end(), 70);
            vec2.emplace(vec2.end(), 80);

            CHECK(vec2.size() == 3);
            CHECK(*vec2.nth(0) == 60);
            CHECK(*vec2.nth(1) == 70);
            CHECK(*vec2.nth(2) == 80);

            ///////////////////////////////////////////////////////////////////////

            CHECK(CONDITION);

            vec1 = std::move(vec2);

            CHECK(vec1.size() == 3);
            CHECK(*vec1.nth(0) == 60);
            CHECK(*vec1.nth(1) == 70);
            CHECK(*vec1.nth(2) == 80);

            if (vec2.size() == 3)
            {
                // Elements were moved one-by-one
                CHECK(*vec2.nth(0) == -60);
                CHECK(*vec2.nth(1) == -70);
                CHECK(*vec2.nth(2) == -80);
            }
            else
            {
                // Storage was moved
                CHECK(vec2.size() == 0);
            }
        }
        #undef CONDITION

        // Permutation 6/8
        #define CONDITION vec2.capacity() != N  &&  vec1.size() > vec2.size()  &&  vec1.size() < vec2.capacity()  &&  vec1.capacity() > vec2.capacity()
        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec1, vec2;

            vec1.reserve(100);
            vec1.emplace(vec1.end(), 10);
            vec1.emplace(vec1.end(), 20);
            vec1.emplace(vec1.end(), 30);
            vec1.emplace(vec1.end(), 40);
            vec1.emplace(vec1.end(), 50);

            CHECK(vec1.size() == 5);
            CHECK(*vec1.nth(0) == 10);
            CHECK(*vec1.nth(1) == 20);
            CHECK(*vec1.nth(2) == 30);
            CHECK(*vec1.nth(3) == 40);
            CHECK(*vec1.nth(4) == 50);

            vec2.reserve(10);
            vec2.emplace(vec2.end(), 60);
            vec2.emplace(vec2.end(), 70);
            vec2.emplace(vec2.end(), 80);

            CHECK(vec2.size() == 3);
            CHECK(*vec2.nth(0) == 60);
            CHECK(*vec2.nth(1) == 70);
            CHECK(*vec2.nth(2) == 80);

            ///////////////////////////////////////////////////////////////////////

            CHECK(CONDITION);

            vec1 = std::move(vec2);

            CHECK(vec1.size() == 3);
            CHECK(*vec1.nth(0) == 60);
            CHECK(*vec1.nth(1) == 70);
            CHECK(*vec1.nth(2) == 80);

            if (vec2.size() == 3)
            {
                // Elements were moved one-by-one
                CHECK(*vec2.nth(0) == -60);
                CHECK(*vec2.nth(1) == -70);
                CHECK(*vec2.nth(2) == -80);
            }
            else
            {
                // Storage was moved
                CHECK(vec2.size() == 0);
            }
        }
        #undef CONDITION

        // Permutation 7/8
        #define CONDITION vec2.capacity() != N  &&  vec1.size() > vec2.size()  &&  vec1.size() > vec2.capacity()  &&  vec1.capacity() < vec2.capacity()
        {
            // Impossible condition
        }
        #undef CONDITION

        // Permutation 8/8
        #define CONDITION vec2.capacity() != N  &&  vec1.size() > vec2.size()  &&  vec1.size() > vec2.capacity()  &&  vec1.capacity() > vec2.capacity()
        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec1, vec2;

            vec1.reserve(5);
            vec1.emplace(vec1.end(), 10);
            vec1.emplace(vec1.end(), 20);
            vec1.emplace(vec1.end(), 30);
            vec1.emplace(vec1.end(), 40);
            vec1.emplace(vec1.end(), 50);

            CHECK(vec1.size() == 5);
            CHECK(*vec1.nth(0) == 10);
            CHECK(*vec1.nth(1) == 20);
            CHECK(*vec1.nth(2) == 30);
            CHECK(*vec1.nth(3) == 40);
            CHECK(*vec1.nth(4) == 50);

            vec2.reserve(3);
            vec2.emplace(vec2.end(), 60);
            vec2.emplace(vec2.end(), 70);
            vec2.emplace(vec2.end(), 80);

            CHECK(vec2.size() == 3);
            CHECK(*vec2.nth(0) == 60);
            CHECK(*vec2.nth(1) == 70);
            CHECK(*vec2.nth(2) == 80);

            ///////////////////////////////////////////////////////////////////////

            CHECK(CONDITION);

            vec1 = std::move(vec2);

            CHECK(vec1.size() == 3);
            CHECK(*vec1.nth(0) == 60);
            CHECK(*vec1.nth(1) == 70);
            CHECK(*vec1.nth(2) == 80);

            if (vec2.size() == 3)
            {
                // Elements were moved one-by-one
                CHECK(*vec2.nth(0) == -60);
                CHECK(*vec2.nth(1) == -70);
                CHECK(*vec2.nth(2) == -80);
            }
            else
            {
                // Storage was moved
                CHECK(vec2.size() == 0);
            }
        }
        #undef CONDITION
    }
    #undef N

    #define N 5
    {
        // Permutation 1/8
        #define CONDITION vec2.capacity() == N  &&  vec1.size() < vec2.size()  &&  vec1.size() < vec2.capacity()  &&  vec1.capacity() < vec2.capacity()
        {
            // Impossible condition
        }
        #undef CONDITION

        // Permutation 2/8
        #define CONDITION vec2.capacity() == N  &&  vec1.size() < vec2.size()  &&  vec1.size() < vec2.capacity()  &&  vec1.capacity() > vec2.capacity()
        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec1, vec2;

            vec1.reserve(100);
            vec1.emplace(vec1.end(), 10);
            vec1.emplace(vec1.end(), 20);
            vec1.emplace(vec1.end(), 30);

            CHECK(vec1.size() == 3);
            CHECK(*vec1.nth(0) == 10);
            CHECK(*vec1.nth(1) == 20);
            CHECK(*vec1.nth(2) == 30);

            vec2.emplace(vec2.end(), 40);
            vec2.emplace(vec2.end(), 50);
            vec2.emplace(vec2.end(), 60);
            vec2.emplace(vec2.end(), 70);
            vec2.emplace(vec2.end(), 80);

            CHECK(vec2.size() == 5);
            CHECK(*vec2.nth(0) == 40);
            CHECK(*vec2.nth(1) == 50);
            CHECK(*vec2.nth(2) == 60);
            CHECK(*vec2.nth(3) == 70);
            CHECK(*vec2.nth(4) == 80);

            ///////////////////////////////////////////////////////////////////////

            CHECK(CONDITION);

            vec1 = std::move(vec2);

            CHECK(vec1.size() == 5);
            CHECK(*vec1.nth(0) == 40);
            CHECK(*vec1.nth(1) == 50);
            CHECK(*vec1.nth(2) == 60);
            CHECK(*vec1.nth(3) == 70);
            CHECK(*vec1.nth(4) == 80);

            if (vec2.size() == 5)
            {
                // Elements were moved one-by-one
                CHECK(*vec2.nth(0) == -40);
                CHECK(*vec2.nth(1) == -50);
                CHECK(*vec2.nth(2) == -60);
                CHECK(*vec2.nth(3) == -70);
                CHECK(*vec2.nth(4) == -80);
            }
            else
            {
                // Storage was moved
                CHECK(vec2.size() == 0);
            }
        }
        #undef CONDITION

        // Permutation 3/8
        #define CONDITION vec2.capacity() == N  &&  vec1.size() < vec2.size()  &&  vec1.size() > vec2.capacity()  &&  vec1.capacity() < vec2.capacity()
        {
            // Impossible condition
        }
        #undef CONDITION

        // Permutation 4/8
        #define CONDITION vec2.capacity() == N  &&  vec1.size() < vec2.size()  &&  vec1.size() > vec2.capacity()  &&  vec1.capacity() > vec2.capacity()
        {
            // Impossible condition
        }
        #undef CONDITION

        // Permutation 5/8
        #define CONDITION vec2.capacity() == N  &&  vec1.size() > vec2.size()  &&  vec1.size() < vec2.capacity()  &&  vec1.capacity() < vec2.capacity()
        {
            // Impossible condition
        }
        #undef CONDITION

        // Permutation 6/8
        #define CONDITION vec2.capacity() == N  &&  vec1.size() > vec2.size()  &&  vec1.size() < vec2.capacity()  &&  vec1.capacity() > vec2.capacity()
        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec1, vec2;

            vec1.reserve(100);
            vec1.emplace(vec1.end(), 10);
            vec1.emplace(vec1.end(), 20);
            vec1.emplace(vec1.end(), 30);
            vec1.emplace(vec1.end(), 40);

            CHECK(vec1.size() == 4);
            CHECK(*vec1.nth(0) == 10);
            CHECK(*vec1.nth(1) == 20);
            CHECK(*vec1.nth(2) == 30);
            CHECK(*vec1.nth(3) == 40);

            vec2.emplace(vec2.end(), 60);
            vec2.emplace(vec2.end(), 70);
            vec2.emplace(vec2.end(), 80);

            CHECK(vec2.size() == 3);
            CHECK(*vec2.nth(0) == 60);
            CHECK(*vec2.nth(1) == 70);
            CHECK(*vec2.nth(2) == 80);

            ///////////////////////////////////////////////////////////////////////

            CHECK(CONDITION);

            vec1 = std::move(vec2);

            CHECK(vec1.size() == 3);
            CHECK(*vec1.nth(0) == 60);
            CHECK(*vec1.nth(1) == 70);
            CHECK(*vec1.nth(2) == 80);

            if (vec2.size() == 3)
            {
                // Elements were moved one-by-one
                CHECK(*vec2.nth(0) == -60);
                CHECK(*vec2.nth(1) == -70);
                CHECK(*vec2.nth(2) == -80);
            }
            else
            {
                // Storage was moved
                CHECK(vec2.size() == 0);
            }
        }
        #undef CONDITION

        // Permutation 7/8
        #define CONDITION vec2.capacity() == N  &&  vec1.size() > vec2.size()  &&  vec1.size() > vec2.capacity()  &&  vec1.capacity() < vec2.capacity()
        {
            // Impossible condition
        }
        #undef CONDITION

        // Permutation 8/8
        #define CONDITION vec2.capacity() == N  &&  vec1.size() > vec2.size()  &&  vec1.size() > vec2.capacity()  &&  vec1.capacity() > vec2.capacity()
        {
            sfl::small_vector<xint, N, TPARAM_ALLOCATOR<xint>> vec1, vec2;

            vec1.reserve(100);
            vec1.emplace(vec1.end(), 10);
            vec1.emplace(vec1.end(), 20);
            vec1.emplace(vec1.end(), 30);
            vec1.emplace(vec1.end(), 40);
            vec1.emplace(vec1.end(), 50);
            vec1.emplace(vec1.end(), 60);

            CHECK(vec1.size() == 6);
            CHECK(*vec1.nth(0) == 10);
            CHECK(*vec1.nth(1) == 20);
            CHECK(*vec1.nth(2) == 30);
            CHECK(*vec1.nth(3) == 40);
            CHECK(*vec1.nth(4) == 50);
            CHECK(*vec1.nth(5) == 60);

            vec2.emplace(vec2.end(), 60);
            vec2.emplace(vec2.end(), 70);
            vec2.emplace(vec2.end(), 80);

            CHECK(vec2.size() == 3);
            CHECK(*vec2.nth(0) == 60);
            CHECK(*vec2.nth(1) == 70);
            CHECK(*vec2.nth(2) == 80);

            ///////////////////////////////////////////////////////////////////////

            CHECK(CONDITION);

            vec1 = std::move(vec2);

            CHECK(vec1.size() == 3);
            CHECK(*vec1.nth(0) == 60);
            CHECK(*vec1.nth(1) == 70);
            CHECK(*vec1.nth(2) == 80);

            if (vec2.size() == 3)
            {
                // Elements were moved one-by-one
                CHECK(*vec2.nth(0) == -60);
                CHECK(*vec2.nth(1) == -70);
                CHECK(*vec2.nth(2) == -80);
            }
            else
            {
                // Storage was moved
                CHECK(vec2.size() == 0);
            }
        }
        #undef CONDITION
    }
    #undef N
}

PRINT("Test operator=(std::initializer_list)");
{
    // Permutation 1/4
    #define CONDITION ilist.size() < vec.size() && ilist.size() < vec.capacity()
    {
        sfl::small_vector<xint, 5, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);
        vec.emplace(vec.end(), 40);
        vec.emplace(vec.end(), 50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        ///////////////////////////////////////////////////////////////////////

        std::initializer_list<xint> ilist
        {
            60,
            70,
            80
        };

        ///////////////////////////////////////////////////////////////////////

        CHECK(CONDITION);

        vec = ilist;

        CHECK(vec.size() == 3);
        CHECK(*vec.nth(0) == 60);
        CHECK(*vec.nth(1) == 70);
        CHECK(*vec.nth(2) == 80);
    }
    #undef CONDITION

    // Permutation 2/4
    #define CONDITION ilist.size() < vec.size() && ilist.size() > vec.capacity()
    {
        // Impossible condition
    }
    #undef CONDITION

    // Permutation 3/4
    #define CONDITION ilist.size() > vec.size() && ilist.size() < vec.capacity()
    {
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);

        CHECK(vec.size() == 3);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        std::initializer_list<xint> ilist
        {
            40,
            50,
            60,
            70,
            80
        };

        ///////////////////////////////////////////////////////////////////////

        CHECK(CONDITION);

        vec = ilist;

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 40);
        CHECK(*vec.nth(1) == 50);
        CHECK(*vec.nth(2) == 60);
        CHECK(*vec.nth(3) == 70);
        CHECK(*vec.nth(4) == 80);
    }
    #undef CONDITION

    // Permutation 4/4
    #define CONDITION ilist.size() > vec.size() && ilist.size() > vec.capacity()
    {
        sfl::small_vector<xint, 3, TPARAM_ALLOCATOR<xint>> vec;

        vec.emplace(vec.end(), 10);
        vec.emplace(vec.end(), 20);
        vec.emplace(vec.end(), 30);

        CHECK(vec.size() == 3);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);

        ///////////////////////////////////////////////////////////////////////

        std::initializer_list<xint> ilist
        {
            40,
            50,
            60,
            70,
            80
        };

        ///////////////////////////////////////////////////////////////////////

        CHECK(CONDITION);

        vec = ilist;

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 40);
        CHECK(*vec.nth(1) == 50);
        CHECK(*vec.nth(2) == 60);
        CHECK(*vec.nth(3) == 70);
        CHECK(*vec.nth(4) == 80);
    }
    #undef CONDITION
}

///////////////////////////////////////////////////////////////////////////////

PRINT("Test assign(size_type, const T&)");
{
    #define CONDITION n < vec.size()
    {
        sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

        using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

        vec.emplace_back(10);
        vec.emplace_back(20);
        vec.emplace_back(30);
        vec.emplace_back(40);
        vec.emplace_back(50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        const size_type n = vec.size() - 1;

        CHECK(CONDITION);

        xint value(987654);

        vec.assign(n, value);

        CHECK(vec.size() == 4);
        for (const auto& elem : vec)
        {
            CHECK(elem == value);
        }
    }
    #undef CONDITION

    #define CONDITION n == vec.size()
    {
        sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

        using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

        vec.emplace_back(10);
        vec.emplace_back(20);
        vec.emplace_back(30);
        vec.emplace_back(40);
        vec.emplace_back(50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        const size_type n = vec.size();

        CHECK(CONDITION);

        xint value(987654);

        vec.assign(n, value);

        CHECK(vec.size() == 5);
        for (const auto& elem : vec)
        {
            CHECK(elem == value);
        }
    }
    #undef CONDITION

    #define CONDITION n > vec.size() && n < vec.capacity()
    {
        sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

        using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

        vec.emplace_back(10);
        vec.emplace_back(20);
        vec.emplace_back(30);
        vec.emplace_back(40);
        vec.emplace_back(50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        const size_type n = vec.capacity() - 1;

        CHECK(CONDITION);

        xint value(987654);

        vec.assign(n, value);

        CHECK(vec.size() == n);
        for (const auto& elem : vec)
        {
            CHECK(elem == value);
        }
    }
    #undef CONDITION

    #define CONDITION n > vec.size() && n == vec.capacity()
    {
        sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

        using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

        vec.emplace_back(10);
        vec.emplace_back(20);
        vec.emplace_back(30);
        vec.emplace_back(40);
        vec.emplace_back(50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        const size_type n = vec.capacity();

        CHECK(CONDITION);

        xint value(987654);

        vec.assign(n, value);

        CHECK(vec.size() == n);
        for (const auto& elem : vec)
        {
            CHECK(elem == value);
        }
    }
    #undef CONDITION

    #define CONDITION n > vec.size() && n > vec.capacity()
    {
        sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

        using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

        vec.emplace_back(10);
        vec.emplace_back(20);
        vec.emplace_back(30);
        vec.emplace_back(40);
        vec.emplace_back(50);

        CHECK(vec.size() == 5);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
        CHECK(*vec.nth(4) == 50);

        const size_type n = vec.capacity() + 1;

        CHECK(CONDITION);

        xint value(987654);

        vec.assign(n, value);

        CHECK(vec.size() == n);
        for (const auto& elem : vec)
        {
            CHECK(elem == value);
        }
    }
    #undef CONDITION
}

PRINT("Test assign(InputIt, InputIt)");
{
    // Input iterator (exactly)
    {
        #define CONDITION n < vec.size()
        {
            sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

            using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

            vec.emplace_back(10);
            vec.emplace_back(20);
            vec.emplace_back(30);
            vec.emplace_back(40);
            vec.emplace_back(50);

            CHECK(vec.size() == 5);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            const size_type n = vec.size() - 1;

            CHECK(CONDITION);

            std::stringstream ss;
            for (int i = 0; i < int(n); ++i)
            {
                ss << i << " ";
            }

            vec.assign
            (
                (std::istream_iterator<int>(ss)),
                (std::istream_iterator<int>())
            );

            CHECK(vec.size() == n);
            for (int i = 0; i < int(n); ++i)
            {
                CHECK(*vec.nth(i) == i);
            }
        }
        #undef CONDITION

        #define CONDITION n == vec.size()
        {
            sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

            using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

            vec.emplace_back(10);
            vec.emplace_back(20);
            vec.emplace_back(30);
            vec.emplace_back(40);
            vec.emplace_back(50);

            CHECK(vec.size() == 5);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            const size_type n = vec.size();

            CHECK(CONDITION);

            std::stringstream ss;
            for (int i = 0; i < int(n); ++i)
            {
                ss << i << " ";
            }

            vec.assign
            (
                (std::istream_iterator<int>(ss)),
                (std::istream_iterator<int>())
            );

            CHECK(vec.size() == n);
            for (int i = 0; i < int(n); ++i)
            {
                CHECK(*vec.nth(i) == i);
            }
        }
        #undef CONDITION

        #define CONDITION n > vec.size() && n < vec.capacity()
        {
            sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

            using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

            vec.emplace_back(10);
            vec.emplace_back(20);
            vec.emplace_back(30);
            vec.emplace_back(40);
            vec.emplace_back(50);

            CHECK(vec.size() == 5);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            const size_type n = vec.capacity() - 1;

            CHECK(CONDITION);

            std::stringstream ss;
            for (int i = 0; i < int(n); ++i)
            {
                ss << i << " ";
            }

            vec.assign
            (
                (std::istream_iterator<int>(ss)),
                (std::istream_iterator<int>())
            );

            CHECK(vec.size() == n);
            for (int i = 0; i < int(n); ++i)
            {
                CHECK(*vec.nth(i) == i);
            }
        }
        #undef CONDITION

        #define CONDITION n > vec.size() && n == vec.capacity()
        {
            sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

            using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

            vec.emplace_back(10);
            vec.emplace_back(20);
            vec.emplace_back(30);
            vec.emplace_back(40);
            vec.emplace_back(50);

            CHECK(vec.size() == 5);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            const size_type n = vec.capacity();

            CHECK(CONDITION);

            std::stringstream ss;
            for (int i = 0; i < int(n); ++i)
            {
                ss << i << " ";
            }

            vec.assign
            (
                (std::istream_iterator<int>(ss)),
                (std::istream_iterator<int>())
            );

            CHECK(vec.size() == n);
            for (int i = 0; i < int(n); ++i)
            {
                CHECK(*vec.nth(i) == i);
            }
        }
        #undef CONDITION

        #define CONDITION n > vec.size() && n > vec.capacity()
        {
            sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

            using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

            vec.emplace_back(10);
            vec.emplace_back(20);
            vec.emplace_back(30);
            vec.emplace_back(40);
            vec.emplace_back(50);

            CHECK(vec.size() == 5);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            const size_type n = vec.capacity() + 1;

            CHECK(CONDITION);

            std::stringstream ss;
            for (int i = 0; i < int(n); ++i)
            {
                ss << i << " ";
            }

            vec.assign
            (
                (std::istream_iterator<int>(ss)),
                (std::istream_iterator<int>())
            );

            CHECK(vec.size() == n);
            for (int i = 0; i < int(n); ++i)
            {
                CHECK(*vec.nth(i) == i);
            }
        }
        #undef CONDITION
    }

    // Forward iterator
    {
        #define CONDITION n < vec.size()
        {
            sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

            using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

            vec.emplace_back(10);
            vec.emplace_back(20);
            vec.emplace_back(30);
            vec.emplace_back(40);
            vec.emplace_back(50);

            CHECK(vec.size() == 5);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            const size_type n = vec.size() - 1;

            CHECK(CONDITION);

            std::vector<xint> data;
            data.reserve(n);
            for (int i = 0; i < int(n); ++i)
            {
                data.emplace_back(i);
            }

            vec.assign(data.begin(), data.end());

            CHECK(vec.size() == n);
            for (int i = 0; i < int(n); ++i)
            {
                CHECK(*vec.nth(i) == i);
            }
        }
        #undef CONDITION

        #define CONDITION n == vec.size()
        {
            sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

            using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

            vec.emplace_back(10);
            vec.emplace_back(20);
            vec.emplace_back(30);
            vec.emplace_back(40);
            vec.emplace_back(50);

            CHECK(vec.size() == 5);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            const size_type n = vec.size();

            CHECK(CONDITION);

            std::vector<xint> data;
            data.reserve(n);
            for (int i = 0; i < int(n); ++i)
            {
                data.emplace_back(i);
            }

            vec.assign(data.begin(), data.end());

            CHECK(vec.size() == n);
            for (int i = 0; i < int(n); ++i)
            {
                CHECK(*vec.nth(i) == i);
            }
        }
        #undef CONDITION

        #define CONDITION n > vec.size() && n < vec.capacity()
        {
            sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

            using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

            vec.emplace_back(10);
            vec.emplace_back(20);
            vec.emplace_back(30);
            vec.emplace_back(40);
            vec.emplace_back(50);

            CHECK(vec.size() == 5);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            const size_type n = vec.capacity() - 1;

            CHECK(CONDITION);

            std::vector<xint> data;
            data.reserve(n);
            for (int i = 0; i < int(n); ++i)
            {
                data.emplace_back(i);
            }

            vec.assign(data.begin(), data.end());

            CHECK(vec.size() == n);
            for (int i = 0; i < int(n); ++i)
            {
                CHECK(*vec.nth(i) == i);
            }
        }
        #undef CONDITION

        #define CONDITION n > vec.size() && n == vec.capacity()
        {
            sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

            using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

            vec.emplace_back(10);
            vec.emplace_back(20);
            vec.emplace_back(30);
            vec.emplace_back(40);
            vec.emplace_back(50);

            CHECK(vec.size() == 5);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            const size_type n = vec.capacity();

            CHECK(CONDITION);

            std::vector<xint> data;
            data.reserve(n);
            for (int i = 0; i < int(n); ++i)
            {
                data.emplace_back(i);
            }

            vec.assign(data.begin(), data.end());

            CHECK(vec.size() == n);
            for (int i = 0; i < int(n); ++i)
            {
                CHECK(*vec.nth(i) == i);
            }
        }
        #undef CONDITION

        #define CONDITION n > vec.size() && n > vec.capacity()
        {
            sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

            using size_type = typename sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>>::size_type;

            vec.emplace_back(10);
            vec.emplace_back(20);
            vec.emplace_back(30);
            vec.emplace_back(40);
            vec.emplace_back(50);

            CHECK(vec.size() == 5);
            CHECK(*vec.nth(0) == 10);
            CHECK(*vec.nth(1) == 20);
            CHECK(*vec.nth(2) == 30);
            CHECK(*vec.nth(3) == 40);
            CHECK(*vec.nth(4) == 50);

            const size_type n = vec.capacity() + 1;

            CHECK(CONDITION);

            std::vector<xint> data;
            data.reserve(n);
            for (int i = 0; i < int(n); ++i)
            {
                data.emplace_back(i);
            }

            vec.assign(data.begin(), data.end());

            CHECK(vec.size() == n);
            for (int i = 0; i < int(n); ++i)
            {
                CHECK(*vec.nth(i) == i);
            }
        }
        #undef CONDITION
    }
}

PRINT("Test assign(std::initializer_list");
{
    sfl::small_vector<xint, 10, TPARAM_ALLOCATOR<xint>> vec;

    vec.emplace(vec.end(), 10);
    vec.emplace(vec.end(), 20);
    vec.emplace(vec.end(), 30);
    vec.emplace(vec.end(), 40);
    vec.emplace(vec.end(), 50);

    CHECK(vec.size() == 5);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 20);
    CHECK(*vec.nth(2) == 30);
    CHECK(*vec.nth(3) == 40);
    CHECK(*vec.nth(4) == 50);

    std::initializer_list<xint> ilist{1, 2, 3, 4, 5};

    vec.assign(ilist);

    CHECK(vec.size() == 5);
    CHECK(*vec.nth(0) == 1);
    CHECK(*vec.nth(1) == 2);
    CHECK(*vec.nth(2) == 3);
    CHECK(*vec.nth(3) == 4);
    CHECK(*vec.nth(4) == 5);
}

PRINT("Test assign_range(Range&&)");
{
    // Input iterator (exactly)
    {
        sfl::small_vector<xint, 32, TPARAM_ALLOCATOR<xint>> vec;

        std::istringstream iss("10 20 30 40");

        #if SFL_CPP_VERSION >= SFL_CPP_20
        vec.assign_range(std::views::istream<int>(iss));
        #else
        vec.assign_range(sfl::test::istream_view<int>(iss));
        #endif

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
    }

    // Forward iterator
    {
        std::vector<int> data({10, 20, 30, 40});

        sfl::small_vector<xint, 32, TPARAM_ALLOCATOR<xint>> vec;

        #if SFL_CPP_VERSION >= SFL_CPP_20
        vec.assign_range(std::views::all(data));
        #else
        vec.assign_range(data);
        #endif

        CHECK(vec.size() == 4);
        CHECK(*vec.nth(0) == 10);
        CHECK(*vec.nth(1) == 20);
        CHECK(*vec.nth(2) == 30);
        CHECK(*vec.nth(3) == 40);
    }
}

///////////////////////////////////////////////////////////////////////////////

PRINT("Test NON-MEMBER comparison operators");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec1, vec2;

    vec1.emplace(vec1.end(), 10);
    vec1.emplace(vec1.end(), 20);
    vec1.emplace(vec1.end(), 30);

    vec2.emplace(vec2.end(), 10);
    vec2.emplace(vec2.end(), 20);
    vec2.emplace(vec2.end(), 30);
    vec2.emplace(vec2.end(), 40);
    vec2.emplace(vec2.end(), 50);

    CHECK((vec1 == vec1) == true);
    CHECK((vec1 == vec2) == false);
    CHECK((vec2 == vec1) == false);
    CHECK((vec2 == vec2) == true);

    CHECK((vec1 != vec1) == false);
    CHECK((vec1 != vec2) == true);
    CHECK((vec2 != vec1) == true);
    CHECK((vec2 != vec2) == false);

    CHECK((vec1 < vec1) == false);
    CHECK((vec1 < vec2) == true);
    CHECK((vec2 < vec1) == false);
    CHECK((vec2 < vec2) == false);

    CHECK((vec1 > vec1) == false);
    CHECK((vec1 > vec2) == false);
    CHECK((vec2 > vec1) == true);
    CHECK((vec2 > vec2) == false);

    CHECK((vec1 <= vec1) == true);
    CHECK((vec1 <= vec2) == true);
    CHECK((vec2 <= vec1) == false);
    CHECK((vec2 <= vec2) == true);

    CHECK((vec1 >= vec1) == true);
    CHECK((vec1 >= vec2) == false);
    CHECK((vec2 >= vec1) == true);
    CHECK((vec2 >= vec2) == true);
}

PRINT("Test NON-MEMBER swap(container&)");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec1, vec2;

    vec1.emplace(vec1.end(), 10);
    vec1.emplace(vec1.end(), 20);
    vec1.emplace(vec1.end(), 30);

    vec2.emplace(vec2.end(), 40);
    vec2.emplace(vec2.end(), 50);
    vec2.emplace(vec2.end(), 60);
    vec2.emplace(vec2.end(), 70);
    vec2.emplace(vec2.end(), 80);

    CHECK(vec1.size() == 3);
    CHECK(*vec1.nth(0) == 10);
    CHECK(*vec1.nth(1) == 20);
    CHECK(*vec1.nth(2) == 30);

    CHECK(vec2.size() == 5);
    CHECK(*vec2.nth(0) == 40);
    CHECK(*vec2.nth(1) == 50);
    CHECK(*vec2.nth(2) == 60);
    CHECK(*vec2.nth(3) == 70);
    CHECK(*vec2.nth(4) == 80);

    ///////////////////////////////////////////////////////////////////////////

    swap(vec1, vec2);

    CHECK(vec1.size() == 5);
    CHECK(*vec1.nth(0) == 40);
    CHECK(*vec1.nth(1) == 50);
    CHECK(*vec1.nth(2) == 60);
    CHECK(*vec1.nth(3) == 70);
    CHECK(*vec1.nth(4) == 80);

    CHECK(vec2.size() == 3);
    CHECK(*vec2.nth(0) == 10);
    CHECK(*vec2.nth(1) == 20);
    CHECK(*vec2.nth(2) == 30);
}

PRINT("Test NON-MEMBER erase(container&, const U&)");
{
    sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>> vec;

    vec.emplace(vec.end(), 10);
    vec.emplace(vec.end(), 20);
    vec.emplace(vec.end(), 20);
    vec.emplace(vec.end(), 20);
    vec.emplace(vec.end(), 30);

    CHECK(vec.size() == 5);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 20);
    CHECK(*vec.nth(2) == 20);
    CHECK(*vec.nth(3) == 20);
    CHECK(*vec.nth(4) == 30);

    ///////////////////////////////////////////////////////////////////////////

    CHECK(erase(vec, 20) == 3);
    CHECK(vec.size() == 2);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 30);

    ///////////////////////////////////////////////////////////////////////////

    CHECK(erase(vec, 20) == 0);
    CHECK(vec.size() == 2);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 30);
}

PRINT("Test NON-MEMBER erase_if(container&, Predicate)");
{
    using container_type =
        sfl::small_vector<xint, 100, TPARAM_ALLOCATOR<xint>>;

    using const_reference = typename container_type::const_reference;

    ///////////////////////////////////////////////////////////////////////////

    container_type vec;

    vec.emplace(vec.end(), 10);
    vec.emplace(vec.end(), 20);
    vec.emplace(vec.end(), 20);
    vec.emplace(vec.end(), 20);
    vec.emplace(vec.end(), 30);

    CHECK(vec.size() == 5);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 20);
    CHECK(*vec.nth(2) == 20);
    CHECK(*vec.nth(3) == 20);
    CHECK(*vec.nth(4) == 30);

    ///////////////////////////////////////////////////////////////////////////

    CHECK(erase_if(vec, [](const_reference& value){ return value == 20; }) == 3);
    CHECK(vec.size() == 2);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 30);

    ///////////////////////////////////////////////////////////////////////////

    CHECK(erase_if(vec, [](const_reference& value){ return value == 20; }) == 0);
    CHECK(vec.size() == 2);
    CHECK(*vec.nth(0) == 10);
    CHECK(*vec.nth(1) == 30);
}

#if SFL_CPP_VERSION >= SFL_CPP_20

PRINT("Test constexpr");
{
    constexpr auto test_constexpr_constructors = []() -> bool
    {
        std::allocator<int> alloc;

        sfl::small_vector<int, 4> v_def;
        if (!v_def.empty() || v_def.size() != 0 || v_def.capacity() != 4 || v_def.available() != 4)
        {
            return false;
        }

        sfl::small_vector<int, 4> v_alloc(alloc);
        if (!v_alloc.empty() || v_alloc.capacity() != 4)
        {
            return false;
        }

        sfl::small_vector<int, 4> v_cnt_small(3);
        if (v_cnt_small.size() != 3 || v_cnt_small[0] != 0 || v_cnt_small[1] != 0 || v_cnt_small[2] != 0)
        {
            return false;
        }

        sfl::small_vector<int, 2> v_cnt_heap(5);
        if (v_cnt_heap.size() != 5 || v_cnt_heap.capacity() < 5 || v_cnt_heap[0] != 0 || v_cnt_heap[4] != 0)
        {
            return false;
        }

        sfl::small_vector<int, 4> v_cnt_alloc(2, alloc);
        if (v_cnt_alloc.size() != 2 || v_cnt_alloc[0] != 0 || v_cnt_alloc[1] != 0)
        {
            return false;
        }

        sfl::small_vector<int, 4> v_fill_small(3, 42);
        if (v_fill_small.size() != 3 || v_fill_small[0] != 42 || v_fill_small[2] != 42)
        {
            return false;
        }

        sfl::small_vector<int, 2> v_fill_heap(5, 99);
        if (v_fill_heap.size() != 5 || v_fill_heap.capacity() < 5 || v_fill_heap[0] != 99 || v_fill_heap[4] != 99)
        {
            return false;
        }

        sfl::small_vector<int, 3> v_fill_alloc(3, 77, alloc);
        if (v_fill_alloc.size() != 3 || v_fill_alloc[0] != 77 || v_fill_alloc[2] != 77)
        {
            return false;
        }

        int raw_arr[5] = {10, 20, 30, 40, 50};
        sfl::small_vector<int, 3> v_iter(raw_arr, raw_arr + 5);
        if (v_iter.size() != 5 || v_iter[0] != 10 || v_iter[4] != 50)
        {
            return false;
        }

        sfl::small_vector<int, 6> v_iter_alloc(raw_arr, raw_arr + 3, alloc);
        if (v_iter_alloc.size() != 3 || v_iter_alloc[0] != 10 || v_iter_alloc[2] != 30)
        {
            return false;
        }

        sfl::small_vector<int, 3> v_ilist = {1, 2, 3, 4};
        if (v_ilist.size() != 4 || v_ilist[0] != 1 || v_ilist[3] != 4)
        {
            return false;
        }

        sfl::small_vector<int, 5> v_ilist_alloc({5, 6, 7}, alloc);
        if (v_ilist_alloc.size() != 3 || v_ilist_alloc[0] != 5 || v_ilist_alloc[2] != 7)
        {
            return false;
        }

        sfl::small_vector<int, 3> v_copy(v_ilist);
        if (v_copy.size() != 4 || v_copy[0] != 1 || v_copy[3] != 4)
        {
            return false;
        }

        sfl::small_vector<int, 3> v_copy_alloc(v_ilist, alloc);
        if (v_copy_alloc.size() != 4 || v_copy_alloc[0] != 1 || v_copy_alloc[3] != 4)
        {
            return false;
        }

        sfl::small_vector<int, 3> v_move_heap(std::move(v_copy));
        if (v_move_heap.size() != 4 || v_move_heap[0] != 1 || v_move_heap[3] != 4)
        {
            return false;
        }

        sfl::small_vector<int, 4> v_move_small(std::move(v_fill_small));
        if (v_move_small.size() != 3 || v_move_small[0] != 42 || v_move_small[2] != 42)
        {
            return false;
        }

        sfl::small_vector<int, 3> v_move_alloc(std::move(v_copy_alloc), alloc);
        if (v_move_alloc.size() != 4 || v_move_alloc[0] != 1 || v_move_alloc[3] != 4)
        {
            return false;
        }

        sfl::small_vector<int, 4> v_from_range(sfl::from_range_t{}, raw_arr);
        if (v_from_range.size() != 5 || v_from_range[0] != 10 || v_from_range[4] != 50)
        {
            return false;
        }

        sfl::small_vector<int, 4> v_from_range_alloc(sfl::from_range_t{}, raw_arr, alloc);
        if (v_from_range_alloc.size() != 5 || v_from_range_alloc[0] != 10 || v_from_range_alloc[4] != 50)
        {
            return false;
        }

        return true;
    };

    constexpr auto test_constexpr_modifiers_and_access = []() -> bool
    {
        sfl::small_vector<int, 3> v;

        if (v.max_size() == 0)
        {
            return false;
        }

        v.push_back(10);
        int twenty = 20;
        v.push_back(twenty);
        v.emplace_back(30);

        if (v.size() != 3 || v.capacity() != 3 || v.available() != 0)
        {
            return false;
        }

        if (v[0] != 10 || v.at(1) != 20 || v.front() != 10 || v.back() != 30)
        {
            return false;
        }

        v[0] = 11;
        v.at(1) = 22;
        v.front() = 100;
        v.back() = 300;
        *(v.data() + 1) = 200;

        if (v[0] != 100 || v[1] != 200 || v[2] != 300)
        {
            return false;
        }

        const auto& cv = v;
        if (cv[0] != 100 || cv.at(1) != 200 || cv.front() != 100 || cv.back() != 300 || *(cv.data() + 2) != 300)
        {
            return false;
        }

        v.emplace_back(400);
        v.push_back(500);

        if (v.size() != 5 || v.capacity() < 5 || v[3] != 400 || v[4] != 500)
        {
            return false;
        }

        v.reserve(10);
        if (v.capacity() < 10 || v.size() != 5 || v[0] != 100 || v[4] != 500)
        {
            return false;
        }

        v.resize(7, 888);
        if (v.size() != 7 || v[5] != 888 || v[6] != 888)
        {
            return false;
        }

        v.resize(9);
        if (v.size() != 9 || v[7] != 0 || v[8] != 0)
        {
            return false;
        }

        v.resize(4);
        if (v.size() != 4 || v[3] != 400)
        {
            return false;
        }

        v.shrink_to_fit();
        if (v.capacity() != 4 || v.size() != 4)
        {
            return false;
        }

        v.resize(2);
        v.shrink_to_fit();
        if (v.capacity() != 3 || v.size() != 2 || v[0] != 100 || v[1] != 200)
        {
            return false;
        }

        v.clear();
        if (!v.empty() || v.size() != 0 || v.capacity() != 3 || v.available() != 3)
        {
            return false;
        }

        return true;
    };

    constexpr auto test_constexpr_zero_capacity = []() -> bool
    {
        sfl::small_vector<int, 0> v;

        if (!v.empty() || v.size() != 0 || v.capacity() != 0 || v.available() != 0 || v.data() != nullptr)
        {
            return false;
        }

        v.push_back(1);
        int two = 2;
        v.push_back(two);
        v.emplace_back(3);

        if (v.size() != 3 || v.capacity() < 3 || v[0] != 1 || v[1] != 2 || v[2] != 3)
        {
            return false;
        }

        v.reserve(8);
        if (v.capacity() < 8 || v[2] != 3)
        {
            return false;
        }

        v.resize(2);
        v.shrink_to_fit();
        if (v.size() != 2 || v.capacity() != 2 || v[0] != 1 || v[1] != 2)
        {
            return false;
        }

        v.clear();
        return v.empty() && v.size() == 0;
    };

    static_assert(test_constexpr_constructors());
    static_assert(test_constexpr_modifiers_and_access());
    static_assert(test_constexpr_zero_capacity());

    CHECK(test_constexpr_constructors());
    CHECK(test_constexpr_modifiers_and_access());
    CHECK(test_constexpr_zero_capacity());
}

#endif