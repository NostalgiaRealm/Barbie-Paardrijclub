
/* ==== FUN_baad02e0 @ baad02e0 ==== 
 * signature: char * __stdcall FUN_baad02e0(int param_1, int param_2, int param_3, int param_4, char * param_5, char param_6)
 * body: baad02e0-baad0437
 */

char * FUN_baad02e0(int param_1,int param_2,int param_3,int param_4,char *param_5,char param_6)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_8;
  
  pcVar1 = param_5;
  *param_5 = param_6;
  param_5 = param_5 + 1;
  if (0 < param_4) {
    local_8 = param_4;
    do {
      iVar7 = 0;
      if (0 < param_3) {
        do {
          if (*(char *)(param_1 + iVar7) == param_6) {
            iVar5 = iVar7;
            for (iVar4 = 0; (iVar5 < param_3 && (*(char *)(iVar4 + iVar7 + param_1) == param_6));
                iVar4 = iVar4 + 1) {
              iVar5 = iVar4 + 1 + iVar7;
            }
            iVar5 = iVar4;
            if (0x80 < iVar4) {
              uVar6 = iVar4 - 1U >> 7;
              pcVar3 = param_5;
              for (uVar2 = iVar4 - 1U >> 9; uVar2 != 0; uVar2 = uVar2 - 1) {
                pcVar3[0] = -0x80;
                pcVar3[1] = -0x80;
                pcVar3[2] = -0x80;
                pcVar3[3] = -0x80;
                pcVar3 = pcVar3 + 4;
              }
              for (uVar2 = uVar6 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
                *pcVar3 = -0x80;
                pcVar3 = pcVar3 + 1;
              }
              param_5 = param_5 + uVar6;
              iVar5 = iVar4 + uVar6 * -0x80;
            }
            *param_5 = -(char)iVar5;
          }
          else {
            iVar5 = iVar7;
            for (iVar4 = 0; (iVar5 < param_3 && (*(char *)(iVar4 + iVar7 + param_1) != param_6));
                iVar4 = iVar4 + 1) {
              iVar5 = iVar4 + 1 + iVar7;
            }
            iVar5 = iVar4;
            if (0x7f < iVar4) {
              uVar2 = (iVar4 - 1U) / 0x7f;
              uVar6 = uVar2 >> 2;
              pcVar3 = param_5;
              while (uVar6 != 0) {
                uVar6 = uVar6 - 1;
                builtin_strncpy(pcVar3,"\x7f\x7f\x7f\x7f",4);
                pcVar3 = pcVar3 + 4;
              }
              for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                *pcVar3 = '\x7f';
                pcVar3 = pcVar3 + 1;
              }
              param_5 = param_5 + uVar2;
              iVar5 = iVar4 + uVar2 * -0x7f;
            }
            *param_5 = (char)iVar5;
          }
          iVar7 = iVar7 + iVar4;
          param_5 = param_5 + 1;
        } while (iVar7 < param_3);
      }
      pcVar3 = param_5 + 1;
      param_1 = param_1 + param_2;
      *param_5 = '\0';
      local_8 = local_8 + -1;
      param_5 = pcVar3;
    } while (local_8 != 0);
  }
  *param_5 = '\0';
  return param_5 + (1 - (int)pcVar1);
}


