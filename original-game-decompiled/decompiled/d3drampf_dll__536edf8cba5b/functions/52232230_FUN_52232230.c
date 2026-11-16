
/* ==== FUN_52232230 @ 52232230 ==== 
 * signature: undefined4 __cdecl FUN_52232230(uint param_1)
 * body: 52232230-52232279
 */

undefined4 __cdecl FUN_52232230(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_522493a0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_522493b0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_522318f0();
  *piVar2 = 9;
  puVar3 = FUN_52231900();
  *puVar3 = 0;
  return 0xffffffff;
}


