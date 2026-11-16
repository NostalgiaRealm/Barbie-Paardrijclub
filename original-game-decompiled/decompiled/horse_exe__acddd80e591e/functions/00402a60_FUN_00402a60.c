
/* ==== FUN_00402a60 @ 00402a60 ==== 
 * signature: undefined __stdcall FUN_00402a60(char * param_1)
 * body: 00402a60-00402bd4
 */

void FUN_00402a60(char *param_1)

{
  char cVar1;
  bool bVar2;
  FILE *pFVar3;
  FILE *pFVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  void *this;
  byte local_64 [100];
  
  pFVar3 = (FILE *)FUN_0040624f(s_activity_txt_0040f244,&DAT_0040f254);
  pFVar4 = (FILE *)FUN_0040624f(s_activity_out_0040f230,&DAT_0040f240);
  if (pFVar3 == (FILE *)0x0) {
    if (pFVar4 == (FILE *)0x0) goto LAB_00402b93;
    FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
  }
  else {
    if (pFVar4 != (FILE *)0x0) {
      uVar7 = 0xffffffff;
      pcVar5 = param_1;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      bVar2 = false;
      pcVar5 = FUN_004061d8((char *)local_64,100,(undefined4 *)pFVar3);
      if (pcVar5 != (char *)0x0) {
        do {
          if (bVar2) {
LAB_00402b39:
            FUN_00406008((int *)pFVar4,local_64);
          }
          else {
            iVar6 = _strncmp(param_1,(char *)local_64,~uVar7 - 1);
            if (iVar6 != 0) goto LAB_00402b39;
            bVar2 = true;
            pcVar5 = _strchr((char *)local_64,0x20);
            if (pcVar5 != (char *)0x0) {
              FUN_004060c5(this,(byte *)(pcVar5 + 1));
              *pcVar5 = '\0';
            }
            FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
          }
          pcVar5 = FUN_004061d8((char *)local_64,100,(undefined4 *)pFVar3);
        } while (pcVar5 != (char *)0x0);
        if (bVar2) goto LAB_00402b7b;
      }
      FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
    }
LAB_00402b7b:
    FUN_00405fb2(pFVar3);
  }
  if (pFVar4 != (FILE *)0x0) {
    FUN_00405fb2(pFVar4);
  }
LAB_00402b93:
  CopyFileA(s_activity_out_0040f230,s_activity_txt_0040f244,0);
  FUN_00405f88(s_activity_out_0040f230);
  return;
}


