
/* ==== FUN_10005310 @ 10005310 ==== 
 * signature: undefined4 __cdecl FUN_10005310(uint param_1)
 * body: 10005310-10005359
 */

undefined4 __cdecl FUN_10005310(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10008210) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10008220 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_10005250();
  *piVar2 = 9;
  puVar3 = FUN_10005260();
  *puVar3 = 0;
  return 0xffffffff;
}


