
/* ==== FUN_70056fa0 @ 70056fa0 ==== 
 * signature: uint __stdcall FUN_70056fa0(int param_1, short * param_2, short * param_3, byte * param_4, UINT_PTR param_5, uint param_6)
 * body: 70056fa0-700571d5
 */

uint FUN_70056fa0(int param_1,short *param_2,short *param_3,byte *param_4,UINT_PTR param_5,
                 uint param_6)

{
  undefined1 *puVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  LSTATUS LVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  WCHAR local_5c [14];
  CHAR local_40 [32];
  HKEY local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066650;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff98;
  local_8 = 0;
  piVar6 = (int *)0x0;
  if (param_1 != 0) {
    piVar6 = *(int **)(param_1 + 4);
  }
  puVar1 = &stack0xffffff98;
  if (((piVar6 == (int *)0x0) || (BVar2 = IsBadWritePtr(piVar6,0xe4), puVar1 = local_1c, BVar2 != 0)
      ) || (*piVar6 != 0xe4)) {
    local_1c = puVar1;
    uVar3 = 0x88770082;
  }
  else {
    uVar3 = (piVar6[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)uVar3) {
    BVar2 = IsBadReadPtr(param_4,param_5);
    if (BVar2 == 0) {
      local_8 = 0xffffffff;
      FUN_70057520();
      uVar3 = FUN_70057200(param_2,param_3,FUN_70057410,0,param_6);
      if ((int)uVar3 < 0) {
        FUN_70057520();
      }
      else {
        iVar4 = FUN_70057620(param_2,param_3,&local_20,0x40000000);
        if (iVar4 == 0) {
          FUN_70057580(local_20);
          piVar6 = DAT_700676e4;
          while (piVar6 != (int *)0x0) {
            if ((piVar6[2] == param_5) &&
               (iVar4 = FUN_70057540((byte *)piVar6[1],param_4,param_5), iVar4 == 0)) {
              piVar6 = (int *)FUN_700574b0(piVar6);
            }
            else {
              piVar6 = (int *)*piVar6;
            }
          }
          uVar3 = 0;
          piVar6 = DAT_700676e4;
          if (param_6 != 0) {
            wsprintfA(local_40,&DAT_700676e8,0);
            FUN_70054da0(local_5c,local_40,0x1a);
            LVar5 = FUN_700450d0(local_20,local_5c,0,3,param_4,param_5);
            if (LVar5 != 0) {
              RegCloseKey(local_20);
              FUN_70057520();
              uVar3 = 0x80004005;
              goto LAB_700571eb;
            }
            uVar3 = 1;
            piVar6 = DAT_700676e4;
          }
          for (; (uVar3 < param_6 && (piVar6 != (int *)0x0)); piVar6 = (int *)*piVar6) {
            wsprintfA(local_40,&DAT_700676e8,uVar3);
            FUN_70054da0(local_5c,local_40,0x1a);
            LVar5 = FUN_700450d0(local_20,local_5c,0,3,(BYTE *)piVar6[1],piVar6[2]);
            if (LVar5 != 0) {
              RegCloseKey(local_20);
              FUN_70057520();
              uVar3 = 0x80004005;
              goto LAB_700571eb;
            }
            uVar3 = uVar3 + 1;
          }
          RegCloseKey(local_20);
          FUN_70057520();
          uVar3 = 0;
        }
        else {
          FUN_70057520();
          uVar3 = 0x80004005;
        }
      }
    }
    else {
      uVar3 = 0x80070057;
    }
  }
LAB_700571eb:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


