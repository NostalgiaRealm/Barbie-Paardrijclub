
/* ==== FUN_544594f0 @ 544594f0 ==== 
 * signature: undefined4 __cdecl FUN_544594f0(uint param_1)
 * body: 544594f0-54459539
 */

undefined4 __cdecl FUN_544594f0(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_5445fee0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_5445fef0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_54458bb0();
  *piVar2 = 9;
  puVar3 = FUN_54458bc0();
  *puVar3 = 0;
  return 0xffffffff;
}


