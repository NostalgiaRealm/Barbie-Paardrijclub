
/* ==== FUN_7005e9a0 @ 7005e9a0 ==== 
 * signature: undefined4 __cdecl FUN_7005e9a0(int param_1, undefined4 * param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 7005e9a0-7005e9f9
 */

undefined4 __cdecl
FUN_7005e9a0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_70057b90(0x70);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  *puVar1 = 0x70;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  puVar1[0x1a] = param_1;
  puVar1[9] = puVar1 + 6;
  puVar1[10] = puVar1 + 6;
  if (param_5 != 0) {
    puVar1[1] = puVar1[1] | 1;
  }
  puVar1[0x1b] = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 **)(param_1 + 0x1c) = puVar1;
  *param_2 = puVar1;
  return 0;
}


