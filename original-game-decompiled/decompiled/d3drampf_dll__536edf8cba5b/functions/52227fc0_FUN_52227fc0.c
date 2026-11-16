
/* ==== FUN_52227fc0 @ 52227fc0 ==== 
 * signature: undefined __cdecl FUN_52227fc0(int * param_1)
 * body: 52227fc0-52228006
 */

void __cdecl FUN_52227fc0(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = *param_1;
  if (param_1[1] != 0) {
    do {
      if (*(int *)(iVar1 + 0x10) == 2) {
        FUN_52227f20(param_1,uVar2);
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x14;
    } while (uVar2 < (uint)param_1[1]);
  }
  (*RLDDIFree)(*param_1);
  (*RLDDIFree)(param_1);
  return;
}


