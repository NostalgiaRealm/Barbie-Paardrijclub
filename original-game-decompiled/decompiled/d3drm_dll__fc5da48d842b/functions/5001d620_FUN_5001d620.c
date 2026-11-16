
/* ==== FUN_5001d620 @ 5001d620 ==== 
 * signature: undefined __cdecl FUN_5001d620(int * param_1, int param_2)
 * body: 5001d620-5001d67d
 */

void __cdecl FUN_5001d620(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_5002f640(*(uint *)(param_2 + 0x10));
  *param_1 = iVar1;
  uVar2 = D3DRMCreateColorRGBA();
  param_1[2] = uVar2;
  FUN_5002f760(*param_1,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
               *(undefined4 *)(param_2 + 0x1c));
  FUN_5002f840(*param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
               *(undefined4 *)(param_2 + 0x28));
  param_1[1] = 0;
  return;
}


