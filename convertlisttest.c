#include <stdlib.h>
#include <criterion/criterion.h> // Add this line at the top


typedef struct node {
    int data;
    struct node *next;
} Node;

extern char *stringify(const Node *);
static void do_test(const Node *list, const char *expected);

Test(stringify, sample_tests) {
  do_test(&((Node){
    .data = 1,
    .next = &((Node){
      .data = 2,
      .next = &((Node){
        .data = 3,
        .next = NULL
      })
    })
  }), "1 -> 2 -> 3 -> NULL");
  do_test(&((Node){
    .data = 0,
    .next = &((Node){
      .data = 1,
      .next = &((Node){
        .data = 4,
        .next = &((Node){
          .data = 9,
          .next = &((Node){
            .data = 16,
            .next = NULL
          })
        })
      })
    })
  }), "0 -> 1 -> 4 -> 9 -> 16 -> NULL");
  do_test(&((Node){
    .data = -1234567890, // 11 chars
    .next = &((Node){
        .data = 2000000000, // 10 chars
        .next = &((Node){
            .data = -1,     // 2 chars
            .next = NULL
        })
    })
}), "-1234567890 -> 2000000000 -> -1 -> NULL");




  do_test(NULL, "NULL");
  do_test(&((Node){.data = 23, .next = NULL}), "23 -> NULL");
  do_test(&((Node){.data = 4, .next = &((Node){.data = 25, .next = NULL})}), "4 -> 25 -> NULL");
  do_test(&((Node){.data = 2147483647, .next = NULL}), "2147483647 -> NULL");
  do_test(&((Node){.data = -2147483648, .next = NULL}), "-2147483648 -> NULL");
  do_test(&((Node){.data = 1176047519 , .next = NULL}), "1176047519 -> NULL");
  do_test(&((Node){.data = 0, .next = &((Node){.data = 0, .next = &((Node){.data = 0, .next = NULL})})}), "0 -> 0 -> 0 -> NULL");
  do_test(&((Node){.data = 1, .next = &((Node){.data = -1, .next = NULL})}), "1 -> -1 -> NULL");
  do_test(&((Node){.data = 1, .next = &((Node){.data = -1, .next = &((Node){.data = 1, .next = NULL})})}), "1 -> -1 -> 1 -> NULL");
  do_test(&((Node){.data = 1, .next = &((Node){.data = -1, .next = &((Node){.data = 1, .next = &((Node){.data = -1, .next = NULL})})})}), "1 -> -1 -> 1 -> -1 -> NULL");
  do_test(&((Node){.data = 1, .next = &((Node){.data = -1, .next = &((Node){.data = 1, .next = &((Node){.data = -1, .next = &((Node){.data = 1, .next = NULL})})})})}), "1 -> -1 -> 1 -> -1 -> 1 -> NULL");
  
  do_test(&((Node){
    .data = 186011978,
    .next = &((Node){
      .data = 1596468164,
      .next = &((Node){
        .data = 1185632528,
        .next = &((Node){
          .data = 1873304807,
          .next = &((Node){
            .data = 437984142,
            .next = &((Node){
              .data = 800124688,
              .next = &((Node){
                .data = 717028394,
                .next = &((Node){
                  .data = 1176047519,
                  .next = &((Node){
                    .data = 100000000,
                    .next = NULL
                  })
                })
              })
            })
          })
        })
      })
    })
  }), "186011978 -> 1596468164 -> 1185632528 -> 1873304807 -> 437984142 -> 800124688 -> 717028394 -> 1176047519 -> 100000000 -> NULL");
}



static void do_test(const Node *list, const char *expected) {
    char *actual = stringify(list);
    cr_assert_str_eq(actual, expected,
        "expected \"%s\"\nbut got  \"%s\"",
        expected, actual
    );
    free(actual);
}