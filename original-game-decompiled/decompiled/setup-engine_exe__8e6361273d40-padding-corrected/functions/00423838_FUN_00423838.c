
/* ==== FUN_00423838 @ 00423838 ==== 
 * signature: undefined __register FUN_00423838(int param_1, int * param_2)
 * body: 00423838-00423867
 */

void FUN_00423838(int param_1,int *param_2)

{
  while( true ) {
    if (param_1 == 0) {
      FUN_00403484(param_2);
      return;
    }
    if (*(int *)(param_1 + 0x54) != 0) break;
    param_1 = *(int *)(param_1 + 0x20);
  }
  FUN_00403518(param_2,*(int *)(param_1 + 0x54));
  return;
}


