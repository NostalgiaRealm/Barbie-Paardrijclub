
/* ==== FUN_2000f870 @ 2000f870 ==== 
 * signature: undefined __stdcall FUN_2000f870(int param_1, undefined4 * param_2, undefined4 * param_3, char * param_4)
 * body: 2000f870-2000f95c
 */

void FUN_2000f870(int param_1,undefined4 *param_2,undefined4 *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (param_1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x14);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x18);
    }
    if (param_4 != (char *)0x0) {
      if (*(int *)(param_1 + 0xc0) != 0) {
        pcVar5 = s_DirectSound___released__20036a28;
        for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)param_4 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          param_4 = param_4 + 4;
        }
        return;
      }
      pcVar5 = s_Emulated_DirectSound___20036a40;
      _AIL_lock_0();
      if (*(int *)(param_1 + 0xa4) == 0) {
        pcVar5 = s_DirectSound___20036a58;
      }
      uVar3 = 0xffffffff;
      do {
        pcVar6 = pcVar5;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar6 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar6;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar6 + -uVar3;
      pcVar6 = param_4;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
      uVar3 = 0xffffffff;
      pcVar5 = param_4;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      DAT_2003d7a4 = param_4 + (~uVar3 - 1);
      (*DAT_2003684c)(FUN_2000f820,*(undefined4 *)(param_1 + 0x9c));
      if (DAT_2003d7a4 != (char *)0x0) {
        iVar2 = -1;
        do {
          pcVar5 = param_4;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          pcVar5 = param_4 + 1;
          cVar1 = *param_4;
          param_4 = pcVar5;
        } while (cVar1 != '\0');
        *(undefined4 *)(pcVar5 + -1) = s_Unknown__20036a68._0_4_;
        *(undefined4 *)(pcVar5 + 3) = s_Unknown__20036a68._4_4_;
        pcVar5[7] = s_Unknown__20036a68[8];
      }
      _AIL_unlock_0();
    }
  }
  return;
}


