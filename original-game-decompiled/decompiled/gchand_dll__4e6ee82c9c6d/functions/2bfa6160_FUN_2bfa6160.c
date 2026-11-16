
/* ==== FUN_2bfa6160 @ 2bfa6160 ==== 
 * signature: undefined4 __cdecl FUN_2bfa6160(uint param_1)
 * body: 2bfa6160-2bfa61a9
 */

undefined4 __cdecl FUN_2bfa6160(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_2bfb4aa0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_2bfb4ab0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_2bfa2dd0();
  *piVar2 = 9;
  puVar3 = FUN_2bfa2de0();
  *puVar3 = 0;
  return 0xffffffff;
}


