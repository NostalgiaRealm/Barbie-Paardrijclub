
/* ==== DirectPlayCreate @ 60002ba0 ==== 
 * signature: undefined4 __stdcall DirectPlayCreate(char * param_1, undefined4 * param_2, int param_3)
 * body: 60002ba0-60002c80
 */

undefined4 DirectPlayCreate(char *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  BOOL BVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  bool bVar8;
  undefined4 local_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
                    /* 0x2ba0  1  DirectPlayCreate */
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_10c8;
  pcStack_10 = FUN_60003150;
  *unaff_FS_OFFSET = &local_14;
  if (param_3 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      BVar2 = IsBadWritePtr(param_2,4);
      if ((BVar2 == 0) && (param_1 != (char *)0x0)) {
        BVar2 = IsBadWritePtr(param_1,0x10);
        if (BVar2 == 0) {
          if (DAT_6000a3f0 == 0) {
            DirectPlayEnumerate((undefined *)0x0,0);
          }
          pcVar3 = &DAT_60004000;
          for (iVar5 = 0; bVar8 = iVar5 == DAT_6000a3f0, iVar5 < DAT_6000a3f0; iVar5 = iVar5 + 1) {
            iVar4 = 0x10;
            pcVar6 = pcVar3;
            pcVar7 = param_1;
            do {
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              bVar8 = *pcVar6 == *pcVar7;
              pcVar6 = pcVar6 + 1;
              pcVar7 = pcVar7 + 1;
            } while (bVar8);
            if (bVar8) {
              local_8 = 0;
              uVar1 = FUN_60001190((undefined4 *)param_1,param_2,&DAT_60004114 + iVar5 * 0x31c);
              goto LAB_60002cab;
            }
            pcVar3 = pcVar3 + 0x31c;
          }
          uVar1 = 0x887700fa;
          goto LAB_60002cab;
        }
      }
    }
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = 0x80040110;
  }
LAB_60002cab:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


