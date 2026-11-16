
/* ==== FUN_2000fdbc @ 2000fdbc ==== 
 * signature: undefined4 __stdcall FUN_2000fdbc(int param_1, int * param_2)
 * body: 2000fdbc-2000fdbf
 */

undefined4 FUN_2000fdbc(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 4) + param_1;
  iVar2 = FUN_2000b3f0((char *)(param_1 + 8),&DAT_20036a74,4);
  if (iVar2 == 0) {
    pcVar3 = (char *)(param_1 + 0xc);
    pcVar5 = pcVar3;
    do {
      iVar2 = FUN_2000b3f0(pcVar5,&DAT_20036a8c,4);
      if (iVar2 == 0) {
        *param_2 = (int)*(short *)(pcVar5 + 8);
        param_2[3] = *(int *)(pcVar5 + 0xc);
        param_2[4] = (int)*(short *)(pcVar5 + 0x16);
        param_2[5] = (int)*(short *)(pcVar5 + 10);
        param_2[7] = (int)*(short *)(pcVar5 + 0x14);
        pcVar5 = pcVar3;
        do {
          iVar2 = FUN_2000b3f0(pcVar5,&DAT_20036a94,4);
          if (iVar2 == 0) {
            param_2[1] = (int)(pcVar5 + 8);
            iVar2 = *(int *)(pcVar5 + 4);
            param_2[2] = iVar2;
            if (*param_2 != 0x11) {
              param_2[6] = (uint)(iVar2 << 3) / (uint)param_2[4];
              return 1;
            }
            do {
              iVar2 = FUN_2000b3f0(pcVar3,&DAT_20036a9c,4);
              if (iVar2 == 0) {
                param_2[6] = *(int *)(pcVar3 + 8);
                return 1;
              }
              pcVar3 = pcVar3 + (*(uint *)(pcVar3 + 4) & 1) + *(uint *)(pcVar3 + 4) + 8;
            } while ((int)pcVar3 - iVar6 < 0);
            uVar1 = param_2[7];
            uVar4 = 4 << ((byte)(param_2[5] / 2) & 0x1f);
            param_2[6] = ((param_2[2] + -1 + uVar1) / uVar1) * (((uVar1 - uVar4) * 8) / uVar4 + 1);
            return 1;
          }
          pcVar5 = pcVar5 + (*(uint *)(pcVar5 + 4) & 1) + *(uint *)(pcVar5 + 4) + 8;
        } while ((int)pcVar5 - iVar6 < 0);
        break;
      }
      pcVar5 = pcVar5 + (*(uint *)(pcVar5 + 4) & 1) + *(uint *)(pcVar5 + 4) + 8;
    } while ((int)pcVar5 - iVar6 < 0);
  }
  _AIL_set_error_4(s_Not_a_WAV_file__20036a7c);
  return 0;
}


