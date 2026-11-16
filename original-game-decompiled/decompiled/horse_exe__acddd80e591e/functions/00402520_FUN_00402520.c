
/* ==== FUN_00402520 @ 00402520 ==== 
 * signature: undefined __fastcall FUN_00402520(int param_1)
 * body: 00402520-00402a5e
 */

void __fastcall FUN_00402520(int param_1)

{
  char cVar1;
  bool bVar2;
  FILE *pFVar3;
  FILE *pFVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  void *this;
  void *this_00;
  byte local_64 [100];
  
  if (*(char *)(param_1 + 0xc29) != '\0') {
    pFVar3 = (FILE *)FUN_0040624f(s_activity_txt_0040f244,&DAT_0040f254);
    pFVar4 = (FILE *)FUN_0040624f(s_activity_out_0040f230,&DAT_0040f240);
    if (pFVar3 == (FILE *)0x0) {
      if (pFVar4 != (FILE *)0x0) {
        FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
        goto LAB_00402654;
      }
    }
    else {
      if (pFVar4 != (FILE *)0x0) {
        uVar7 = 0xffffffff;
        pcVar5 = &DAT_0040f1a8;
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
            if ((bVar2) || (iVar6 = _strncmp(&DAT_0040f1a8,(char *)local_64,~uVar7 - 1), iVar6 != 0)
               ) {
              FUN_00406008((int *)pFVar4,local_64);
            }
            else {
              bVar2 = true;
              pcVar5 = _strchr((char *)local_64,0x20);
              if (pcVar5 != (char *)0x0) {
                FUN_004060c5(pcVar5 + 1,(byte *)(pcVar5 + 1));
                *pcVar5 = '\0';
              }
              FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
            }
            pcVar5 = FUN_004061d8((char *)local_64,100,(undefined4 *)pFVar3);
          } while (pcVar5 != (char *)0x0);
          if (bVar2) goto LAB_0040264b;
        }
        FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
      }
LAB_0040264b:
      FUN_00405fb2(pFVar3);
LAB_00402654:
      if (pFVar4 != (FILE *)0x0) {
        FUN_00405fb2(pFVar4);
      }
    }
    CopyFileA(s_activity_out_0040f230,s_activity_txt_0040f244,0);
    FUN_00405f88(s_activity_out_0040f230);
  }
  if (*(char *)(param_1 + 0xc2a) != '\0') {
    pFVar3 = (FILE *)FUN_0040624f(s_activity_txt_0040f244,&DAT_0040f254);
    pFVar4 = (FILE *)FUN_0040624f(s_activity_out_0040f230,&DAT_0040f240);
    if (pFVar3 == (FILE *)0x0) {
      if (pFVar4 != (FILE *)0x0) {
        FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
        goto LAB_004027c9;
      }
    }
    else {
      if (pFVar4 != (FILE *)0x0) {
        uVar7 = 0xffffffff;
        pcVar5 = &DAT_0040f220;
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
            if ((bVar2) || (iVar6 = _strncmp(&DAT_0040f220,(char *)local_64,~uVar7 - 1), iVar6 != 0)
               ) {
              FUN_00406008((int *)pFVar4,local_64);
            }
            else {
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
          if (bVar2) goto LAB_004027c0;
        }
        FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
      }
LAB_004027c0:
      FUN_00405fb2(pFVar3);
LAB_004027c9:
      if (pFVar4 != (FILE *)0x0) {
        FUN_00405fb2(pFVar4);
      }
    }
    CopyFileA(s_activity_out_0040f230,s_activity_txt_0040f244,0);
    FUN_00405f88(s_activity_out_0040f230);
  }
  if (*(char *)(param_1 + 0xc2b) == '\0') goto LAB_00402972;
  pFVar3 = (FILE *)FUN_0040624f(s_activity_txt_0040f244,&DAT_0040f254);
  pFVar4 = (FILE *)FUN_0040624f(s_activity_out_0040f230,&DAT_0040f240);
  if (pFVar3 == (FILE *)0x0) {
    if (pFVar4 != (FILE *)0x0) {
      FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
      goto LAB_00402942;
    }
  }
  else {
    if (pFVar4 != (FILE *)0x0) {
      uVar7 = 0xffffffff;
      pcVar5 = &DAT_0040f218;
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
          if ((bVar2) || (iVar6 = _strncmp(&DAT_0040f218,(char *)local_64,~uVar7 - 1), iVar6 != 0))
          {
            FUN_00406008((int *)pFVar4,local_64);
          }
          else {
            bVar2 = true;
            pcVar5 = _strchr((char *)local_64,0x20);
            if (pcVar5 != (char *)0x0) {
              FUN_004060c5(this_00,(byte *)(pcVar5 + 1));
              *pcVar5 = '\0';
            }
            FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
          }
          pcVar5 = FUN_004061d8((char *)local_64,100,(undefined4 *)pFVar3);
        } while (pcVar5 != (char *)0x0);
        if (bVar2) goto LAB_00402939;
      }
      FUN_00406008((int *)pFVar4,(byte *)s__s__d_0040f228);
    }
LAB_00402939:
    FUN_00405fb2(pFVar3);
LAB_00402942:
    if (pFVar4 != (FILE *)0x0) {
      FUN_00405fb2(pFVar4);
    }
  }
  CopyFileA(s_activity_out_0040f230,s_activity_txt_0040f244,0);
  FUN_00405f88(s_activity_out_0040f230);
LAB_00402972:
  if (*(char *)(param_1 + 0xc2c) != '\0') {
    FUN_00402a60(&DAT_0040f210);
  }
  if (*(char *)(param_1 + 0xc2d) != '\0') {
    FUN_00402a60(s_carrot_0040f144);
  }
  if (*(char *)(param_1 + 0xc2e) != '\0') {
    FUN_00402a60(s_apple_0040f16c);
  }
  if (*(char *)(param_1 + 0xc2f) != '\0') {
    FUN_00402a60(s_strawberry_0040f104);
  }
  if (*(char *)(param_1 + 0xc30) != '\0') {
    FUN_00402a60(s_sugar_0040f0fc);
  }
  if (*(char *)(param_1 + 0xc31) != '\0') {
    FUN_00402a60(&DAT_0040f208);
  }
  *(undefined1 *)(param_1 + 0xc31) = 0;
  *(undefined1 *)(param_1 + 0xc30) = 0;
  *(undefined1 *)(param_1 + 0xc2f) = 0;
  *(undefined1 *)(param_1 + 0xc2e) = 0;
  *(undefined1 *)(param_1 + 0xc2d) = 0;
  *(undefined1 *)(param_1 + 0xc2c) = 0;
  *(undefined1 *)(param_1 + 0xc2b) = 0;
  *(undefined1 *)(param_1 + 0xc2a) = 0;
  *(undefined1 *)(param_1 + 0xc29) = 0;
  return;
}


