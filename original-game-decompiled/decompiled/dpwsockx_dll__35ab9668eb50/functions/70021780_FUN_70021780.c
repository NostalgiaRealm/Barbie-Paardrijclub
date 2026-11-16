
/* ==== FUN_70021780 @ 70021780 ==== 
 * signature: undefined4 __cdecl FUN_70021780(undefined4 param_1, undefined4 param_2)
 * body: 70021780-700217e6
 */

undefined4 __cdecl FUN_70021780(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 local_14;
  undefined1 local_10 [8];
  int iStack_8;
  short sVar3;
  
  puVar2 = local_10;
  local_14 = 0x10;
  iVar1 = Ordinal_5(param_2,puVar2,&local_14);
  sVar3 = (short)((uint)puVar2 >> 0x10);
  if (iVar1 == -1) {
    Ordinal_111();
  }
  if (*(short *)(iStack_8 + 0x5e) == sVar3) {
    iVar1 = FUN_70021700();
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


