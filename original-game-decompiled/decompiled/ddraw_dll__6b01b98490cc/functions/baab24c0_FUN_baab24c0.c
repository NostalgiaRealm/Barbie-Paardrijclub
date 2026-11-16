
/* ==== FUN_baab24c0 @ baab24c0 ==== 
 * signature: undefined4 __stdcall FUN_baab24c0(int param_1, uint param_2, int * param_3, undefined4 param_4, FARPROC param_5)
 * body: baab24c0-baab24e8
 */

undefined4 FUN_baab24c0(int param_1,uint param_2,int *param_3,undefined4 param_4,FARPROC param_5)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uVar3;
  BOOL BVar4;
  uint *puVar5;
  LONG LVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  undefined4 *unaff_FS_OFFSET;
  DEVMODEA DStack_150;
  undefined4 auStack_b4 [6];
  undefined4 uStack_9c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_baad8398;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xfffffea4;
  uStack_30 = 0;
  EnterCriticalSection(DAT_baadab68);
  uStack_8 = 0;
  iStack_20 = *(int *)(param_1 + 4);
  iVar9 = *(int *)(iStack_20 + 4);
  iStack_34 = iVar9;
  if ((param_3 == (int *)0x0) || (*param_3 == 0x6c)) {
    if ((param_2 & 0xfffffffc) == 0) {
      BVar4 = IsBadCodePtr(param_5);
      if (BVar4 == 0) {
        uStack_8 = 0xffffffff;
        puStack_38 = (undefined4 *)(uint)(*(int *)(iVar9 + 0x3f8) == iStack_20);
        if (((*(uint *)(iStack_20 + 0x48) & 1) != 0) || ((DAT_baadab3c & 1) != 0)) {
          param_2 = param_2 & 0xfffffffd;
        }
        iStack_24 = 0;
        if (0 < *(int *)(iVar9 + 0x40c)) {
          iStack_28 = 0;
          iStack_34 = iVar9;
          do {
            puVar5 = (uint *)FUN_baab16a0((int *)(iStack_28 + *(int *)(iVar9 + 0x410)),iStack_20);
            iVar7 = 0;
            if (0 < iStack_28) {
              puVar8 = (ushort *)(*(int *)(iVar9 + 0x410) + 0x10);
              do {
                iVar9 = iStack_34;
                if (((*(uint *)(puVar8 + -6) == puVar5[1]) && (*(uint *)(puVar8 + -8) == *puVar5))
                   && (puVar5[3] == *(uint *)(puVar8 + -2))) {
                  if ((param_2 & 1) == 0) {
                    if ((param_2 & 2) == 0) break;
                    uVar2 = (ushort)puVar5[4] ^ *puVar8;
                  }
                  else {
                    if (puVar8[1] != *(ushort *)((int)puVar5 + 0x12)) goto LAB_baab2656;
                    if ((param_2 & 2) == 0) break;
                    uVar2 = (ushort)puVar5[4] ^ *puVar8;
                  }
                  if ((uVar2 & 8) == 0) break;
                }
LAB_baab2656:
                puVar8 = puVar8 + 0x12;
                iVar7 = iVar7 + 1;
              } while (iVar7 < iStack_24);
            }
            if (iVar7 == iStack_24) {
              if (param_3 != (int *)0x0) {
                uVar1 = param_3[1];
                if (((((uVar1 & 2) != 0) && (puVar5[1] != param_3[2])) ||
                    (((uVar1 & 4) != 0 && (param_3[3] != *puVar5)))) ||
                   (((uVar1 & 0x1000) != 0 && (puVar5[3] != param_3[0x15])))) goto LAB_baab278b;
                if ((uVar1 & 0x40000) == 0) {
                  uStack_30 = 0;
                }
                else {
                  uStack_30 = 1;
                  if ((uint)*(ushort *)((int)puVar5 + 0x12) != param_3[6]) goto LAB_baab278b;
                }
              }
              if ((*(uint *)(iVar9 + 4) & 0x20) != 0) {
                if ((puVar5[4] & 2) == 0) {
                  FUN_baab1480(iVar9,(int)puVar5,puStack_38,uStack_30,&uStack_2c,(int)&DStack_150);
                  uStack_2c = uStack_2c | 2;
                  LVar6 = ChangeDisplaySettingsA(&DStack_150,uStack_2c);
                  if ((LVar6 != 0) ||
                     (iVar7 = FUN_baab14e0(iVar9,*puVar5,puVar5[1],*(ushort *)((int)puVar5 + 0x12)),
                     iVar7 == 0)) goto LAB_baab278b;
                }
                if (((*(uint *)(iVar9 + 4) & 0x20) != 0) &&
                   (((puVar5[4] & 2) != 0 && ((*(uint *)(iStack_20 + 0xc) & 0x40) == 0))))
                goto LAB_baab278b;
              }
              FUN_baab1710(iStack_20,puVar5,auStack_b4);
              if ((param_2 & 1) == 0) {
                uStack_9c = 0;
              }
              iVar7 = (*param_5)(auStack_b4,param_4);
              if (iVar7 == 0) break;
            }
LAB_baab278b:
            iStack_28 = iStack_28 + 0x24;
            iStack_24 = iStack_24 + 1;
          } while (iStack_24 < *(int *)(iVar9 + 0x40c));
        }
        LeaveCriticalSection(DAT_baadab68);
        uVar3 = 0;
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        uVar3 = 0x80070057;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar3 = 0x80070057;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar3 = 0x80070057;
  }
  *unaff_FS_OFFSET = uStack_14;
  return uVar3;
}


