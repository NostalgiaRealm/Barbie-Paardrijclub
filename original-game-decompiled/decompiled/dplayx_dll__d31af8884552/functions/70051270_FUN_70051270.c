
/* ==== FUN_70051270 @ 70051270 ==== 
 * signature: int __cdecl FUN_70051270(int param_1, undefined4 * param_2)
 * body: 70051270-700512c8
 */

int __cdecl FUN_70051270(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_70057b90(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  iVar2 = FUN_700511e0(puVar1,param_2,0);
  if (iVar2 < 0) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_70046960((int)puVar1,0);
      FUN_70057c00(puVar1);
    }
    return iVar2;
  }
  *(undefined4 **)(param_1 + 0x7c) = puVar1;
  return 0;
}


