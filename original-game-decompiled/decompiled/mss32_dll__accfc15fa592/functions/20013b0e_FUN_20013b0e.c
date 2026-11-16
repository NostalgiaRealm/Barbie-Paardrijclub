
/* ==== FUN_20013b0e @ 20013b0e ==== 
 * signature: undefined __fastcall FUN_20013b0e(int param_1, int param_2)
 * body: 20013b0e-20013b0f
 */

void __fastcall FUN_20013b0e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iStack_8;
  
  iVar1 = *(int *)(param_1 + 0x618 + param_2 * 4);
  iVar2 = *(int *)(param_1 + 0x658 + param_2 * 4);
  iVar3 = *(int *)(param_1 + 0x6d8 + param_2 * 4);
  uVar4 = *(int *)(param_1 + 0x94 + iVar1 * 4) << 7 | *(uint *)(param_1 + 0x54 + iVar1 * 4);
  if ((int)uVar4 < 0x2001) {
    if ((int)uVar4 < 0x2000) {
      iStack_8 = -1;
      iVar5 = 0x2000 - uVar4;
    }
    else {
      iVar5 = 0;
      iStack_8 = 0;
    }
  }
  else {
    iStack_8 = 1;
    iVar5 = uVar4 - 0x1fff;
  }
  iVar6 = *(int *)(param_1 + 0x4d4 + iVar1 * 4) * iStack_8 + iVar2;
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  if (0x7f < iVar6) {
    iVar6 = 0x7f;
  }
  iVar2 = (&DAT_20030030)[iVar2];
  iVar5 = ((&DAT_20030030)[iVar6] - iVar2) * iVar5;
  if (iVar1 != 9) {
    iVar3 = (iVar2 * iVar3) / (int)(&DAT_20030030)[*(int *)(param_1 + 0x698 + param_2 * 4)];
  }
  _AIL_set_sample_playback_rate_8
            (*(int *)(param_1 + 0x5d4 + param_2 * 4),
             ((iVar2 + ((int)(iVar5 + (iVar5 >> 0x1f & 0x1fffU)) >> 0xd)) * iVar3) / iVar2);
  return;
}


