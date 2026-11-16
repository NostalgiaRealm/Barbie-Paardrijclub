
/* ==== FUN_50015820 @ 50015820 ==== 
 * signature: undefined __cdecl FUN_50015820(int param_1)
 * body: 50015820-50015858
 */

void __cdecl FUN_50015820(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x90);
  *(uint *)(param_1 + 0x90) = uVar1 | 4;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(uint *)(param_1 + 0x90) = uVar1 & 0xfffffff7 | 4;
  FUN_50013840((undefined4 *)(param_1 + 0x2c),0,0,0,0,0,0);
  return;
}


