
/* ==== FUN_5888b660 @ 5888b660 ==== 
 * signature: undefined4 __cdecl FUN_5888b660(int param_1, int param_2, int param_3)
 * body: 5888b660-5888b6f0
 */

undefined4 __cdecl FUN_5888b660(int param_1,int param_2,int param_3)

{
  HANDLE pvVar1;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  if (param_3 == 0) {
    return 2;
  }
  if (*(int *)(param_1 + 0x14) != 2) {
    if (*(int *)(param_1 + 0x14) != 3) {
      return 0;
    }
    return 7;
  }
  while (param_3 = param_3 + -1, param_3 != 0) {
    FUN_58885870(pvVar1,&DAT_5889829c);
  }
  if (param_2 == 2) {
    FUN_5888a320(pvVar1,DAT_58898138);
    return 0;
  }
  FUN_58885870(pvVar1,&DAT_5889829c);
  return 0;
}


