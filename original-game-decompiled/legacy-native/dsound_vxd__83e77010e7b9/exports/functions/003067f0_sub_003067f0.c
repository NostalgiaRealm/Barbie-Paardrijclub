
/* ==== sub_003067f0 @ 003067f0 ==== 
 * signature: undefined sub_003067f0(void)
 * body: 003067f0-00306822
 */

void sub_003067f0(int *param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (*param_1 != 0) {
    sub_0030054c(*param_1);
  }
  if (param_1[3] != 0) {
    sub_0030054c(param_1[3]);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


