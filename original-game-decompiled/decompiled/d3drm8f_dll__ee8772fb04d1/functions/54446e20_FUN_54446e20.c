
/* ==== FUN_54446e20 @ 54446e20 ==== 
 * signature: undefined4 __cdecl FUN_54446e20(int param_1)
 * body: 54446e20-54446e3e
 */

undefined4 __cdecl FUN_54446e20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x2be8);
  uVar2 = 0;
  if (((iVar1 != 0) && (iVar1 != -0xc)) && (*(undefined4 **)(iVar1 + 0x54) != (undefined4 *)0x0)) {
    uVar2 = **(undefined4 **)(iVar1 + 0x54);
  }
  return uVar2;
}


