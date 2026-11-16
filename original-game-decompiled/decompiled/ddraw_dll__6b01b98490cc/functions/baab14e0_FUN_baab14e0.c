
/* ==== FUN_baab14e0 @ baab14e0 ==== 
 * signature: undefined4 __cdecl FUN_baab14e0(undefined4 param_1, uint param_2, undefined4 param_3, ushort param_4)
 * body: baab14e0-baab158f
 */

undefined4 __cdecl FUN_baab14e0(undefined4 param_1,uint param_2,undefined4 param_3,ushort param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  uVar1 = FUN_baac8529();
  if ((uVar1 != 0) && (uVar1 < param_2)) {
    return 0;
  }
  if (param_4 == 0) {
    return 1;
  }
  iVar2 = FUN_baac8548();
  if ((iVar2 != 0) && (local_8 != (undefined1 *)0xffffffff)) {
    if ((&stack0x00000000 != (undefined1 *)0x8) && ((undefined1 *)(uint)param_4 < local_8)) {
      return 0;
    }
    if (((local_8 != (undefined1 *)0xffffffff) && (&stack0x00000000 != (undefined1 *)0x4)) &&
       (local_4 < (undefined1 *)(uint)param_4)) {
      return 0;
    }
  }
  return 1;
}


