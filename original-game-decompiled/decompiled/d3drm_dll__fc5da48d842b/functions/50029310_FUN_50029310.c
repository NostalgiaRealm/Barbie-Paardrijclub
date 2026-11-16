
/* ==== FUN_50029310 @ 50029310 ==== 
 * signature: undefined __cdecl FUN_50029310(undefined4 param_1, int param_2, int param_3)
 * body: 50029310-50029350
 */

void __cdecl FUN_50029310(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x30);
  FUN_50011280((undefined4 *)(param_2 + 0xf0),*(float *)(iVar1 + 0x114),*(float *)(iVar1 + 0x118),
               *(float *)(iVar1 + 0x11c),*(float *)(iVar1 + 0x104),*(float *)(iVar1 + 0x108),
               *(float *)(iVar1 + 0x10c));
  return;
}


