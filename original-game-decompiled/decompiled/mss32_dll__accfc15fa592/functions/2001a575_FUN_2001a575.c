
/* ==== FUN_2001a575 @ 2001a575 ==== 
 * signature: undefined4 __stdcall FUN_2001a575(int param_1)
 * body: 2001a575-2001a57f
 */

undefined4 FUN_2001a575(int param_1)

{
  int iVar1;
  
  if (param_1 != DAT_2003e370) {
    return 5;
  }
  iVar1 = *(int *)(DAT_200370e0 + 4);
  while (iVar1 != 0) {
    DLSUnloadFile(param_1,*(int *)(*(int *)(DAT_200370e0 + 4) + 0x14));
    iVar1 = *(int *)(DAT_200370e0 + 4);
  }
  return 0;
}


