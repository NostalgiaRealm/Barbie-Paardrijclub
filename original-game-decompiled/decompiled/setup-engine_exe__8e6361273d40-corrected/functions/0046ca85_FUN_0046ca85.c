
/* ==== FUN_0046ca85 @ 0046ca85 ==== 
 * signature: undefined4 __register FUN_0046ca85(int param_1, int * param_2)
 * body: 0046ca85-0046ca87
 */

undefined4 FUN_0046ca85(int param_1,int *param_2)

{
  BOOL BVar1;
  
  if (*param_2 == 0x47) {
    BVar1 = IsIconic(*(HWND *)(DAT_0047e624 + 0x20));
    if ((BVar1 != 0) != (bool)*(char *)(param_1 + 0x1ad)) {
      *(bool *)(param_1 + 0x1ad) = BVar1 != 0;
      FUN_0046c9ec(param_1);
    }
  }
  return 0;
}


