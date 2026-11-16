
/* ==== FUN_2001dbee @ 2001dbee ==== 
 * signature: undefined __fastcall FUN_2001dbee(int param_1, int param_2, uint param_3)
 * body: 2001dbee-2001dbef
 */

void __fastcall FUN_2001dbee(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == -1) {
    param_2 = (int)*(char *)(param_1 * 0xa0 + 0x92 + DAT_2003e370);
  }
  if (param_3 == 0xffffffff) {
    param_3 = (uint)*(char *)(param_1 * 0xa0 + 0xb2 + DAT_2003e370);
  }
  uVar3 = param_2 << 7 | param_3;
  iVar2 = param_1 * 0xa0 + DAT_2003e370;
  uVar1 = (int)*(char *)(iVar2 + 0xf1) << 7 | (int)*(char *)(iVar2 + 0xf0);
  if (uVar1 == 0) {
    *(float *)(iVar2 + 0x114) = (float)(int)uVar3 * 0.78125;
    return;
  }
  if (uVar1 == 1) {
    *(float *)(iVar2 + 0x110) = (float)(int)(uVar3 - 0x2000) * 0.012207031;
    return;
  }
  if (uVar1 != 2) {
    return;
  }
  *(int *)(iVar2 + 0x10c) = param_2 + -0x40;
  return;
}


