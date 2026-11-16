
/* ==== FUN_0044ff7d @ 0044ff7d ==== 
 * signature: undefined __register FUN_0044ff7d(int * param_1, char param_2)
 * body: 0044ff7d-0044ff7f
 */

void FUN_0044ff7d(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x49]) {
    *(char *)(param_1 + 0x49) = param_2;
    FUN_00416bc8(param_1);
    if ((param_2 == '\0') && (*(char *)((int)param_1 + 0x125) != '\0')) {
      *(undefined1 *)((int)param_1 + 0x125) = 0;
      FUN_0044fdec();
    }
  }
  return;
}


