
/* ==== FUN_004342fc @ 004342fc ==== 
 * signature: undefined __register FUN_004342fc(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined1 * param_4)
 * body: 004342fc-0043474b
 */

void FUN_004342fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_EDX;
  undefined3 uVar9;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 uVar8;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar10;
  undefined4 uStack_134;
  code *pcStack_130;
  code *pcStack_12c;
  undefined1 local_11c [256];
  int local_1c;
  uint local_18;
  uint local_14;
  byte local_d;
  undefined4 *local_c;
  byte local_5;
  
  pcStack_12c = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_130 = thunk_FUN_004030e8;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  iVar5 = *(int *)(param_4 + -0x1c);
  if (-1 < *(int *)(param_4 + -0x1c) + -1) {
    do {
      local_1c = iVar5;
      bVar1 = FUN_00433744((undefined4 *)&local_5,1,param_3,(int)param_4);
      uVar9 = (undefined3)((uint)extraout_EDX >> 8);
      if (!bVar1) {
        FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31(uVar9,0xd));
        break;
      }
      if ((local_5 & 1) == 0) {
        piVar3 = (int *)FUN_00444ba8(0x4314d0,CONCAT31(uVar9,1),*(undefined4 *)(param_4 + -0xc));
        puVar10 = param_4;
        bVar1 = FUN_00433744(&local_14,4,extraout_ECX_04,(int)param_4);
        if (!bVar1) {
          TObject_Free(piVar3);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_04 >> 8),0xd));
          break;
        }
        bVar1 = FUN_00433744(&local_18,4,puVar10,(int)param_4);
        if (!bVar1) {
          TObject_Free(piVar3);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_05 >> 8),0xd));
          break;
        }
        if (((((int)local_14 < 0) ||
             (iVar5 = FUN_004035f8(*(int *)(param_4 + -8)), iVar5 <= (int)local_14)) ||
            (iVar5 = FUN_004035f8(*(int *)(param_4 + -8)), iVar5 < (int)(local_14 + local_18))) ||
           (local_18 == 0)) {
          TObject_Free(piVar3);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_06 >> 8),0xd));
          break;
        }
        iVar5 = FUN_00402650(local_18);
        piVar3[2] = iVar5;
        FUN_00402780((undefined4 *)(*(int *)(param_4 + -8) + local_14),(undefined4 *)piVar3[2],
                     local_18);
        piVar3[3] = local_18;
        uVar7 = extraout_ECX_05;
        uVar8 = extraout_EDX_07;
        if ((local_5 & 2) != 0) {
          bVar1 = FUN_00433744(&local_18,4,extraout_ECX_05,(int)param_4);
          if (!bVar1) {
            TObject_Free(piVar3);
            FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_08 >> 8),0xd))
            ;
            break;
          }
          if (0x40000000 < (int)local_18) {
            TObject_Free(piVar3);
            FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_09 >> 8),0xd))
            ;
            break;
          }
          FUN_00403928(piVar3 + 6,local_18);
          puVar10 = param_4;
          puVar4 = (undefined4 *)FUN_004037c8(piVar3 + 6);
          bVar1 = FUN_00433744(puVar4,local_18,extraout_ECX_06,(int)puVar10);
          if (!bVar1) {
            TObject_Free(piVar3);
            FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_10 >> 8),0xd))
            ;
            break;
          }
          bVar1 = FUN_00433744(&local_18,4,puVar10,(int)param_4);
          if (!bVar1) {
            TObject_Free(piVar3);
            FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_11 >> 8),0xd))
            ;
            break;
          }
          if (0x40000000 < (int)local_18) {
            TObject_Free(piVar3);
            FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_12 >> 8),0xd))
            ;
            break;
          }
          FUN_00403928(piVar3 + 5,local_18);
          puVar10 = param_4;
          puVar4 = (undefined4 *)FUN_004037c8(piVar3 + 5);
          bVar1 = FUN_00433744(puVar4,local_18,extraout_ECX_07,(int)puVar10);
          if (!bVar1) {
            TObject_Free(piVar3);
            FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_13 >> 8),0xd))
            ;
            break;
          }
          uVar6 = FUN_00430e9c(piVar3[6]);
          piVar3[4] = uVar6;
          uVar7 = extraout_ECX_08;
          uVar8 = extraout_EDX_14;
        }
      }
      else {
        piVar3 = (int *)FUN_00444ba8(0x43146c,CONCAT31(uVar9,1),*(undefined4 *)(param_4 + -0xc));
        bVar1 = FUN_00433744((undefined4 *)&local_d,1,extraout_ECX,(int)param_4);
        if (!bVar1) {
          TObject_Free(piVar3);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_00 >> 8),0xd));
          break;
        }
        FUN_00403928((int *)&local_c,(uint)local_d);
        puVar10 = param_4;
        puVar4 = (undefined4 *)FUN_004037c8((int *)&local_c);
        bVar1 = FUN_00433744(puVar4,(uint)local_d,extraout_ECX_00,(int)puVar10);
        if (!bVar1) {
          TObject_Free(piVar3);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_01 >> 8),0xd));
          break;
        }
        FUN_004034d4(piVar3 + 4,local_c);
        if ((local_5 & 3) == 3) {
          bVar1 = FUN_00433744(&local_14,4,extraout_ECX_01,(int)param_4);
          if ((!bVar1) ||
             (iVar5 = FUN_004035f8(*(int *)(param_4 + -8)),
             iVar5 - *(int *)(param_4 + -4) < (int)local_14)) {
            TObject_Free(piVar3);
            FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_02 >> 8),0xd))
            ;
            break;
          }
          FUN_00403928((int *)&local_c,local_14);
          puVar10 = param_4;
          puVar4 = (undefined4 *)FUN_004037c8((int *)&local_c);
          FUN_00433744(puVar4,local_14,extraout_ECX_02,(int)puVar10);
          FUN_004034d4(piVar3 + 6,local_c);
        }
        FUN_0040398c(local_11c,(undefined4 *)piVar3[4],0xff);
        cVar2 = (**(code **)(**(int **)(param_4 + -0xc) + 4))
                          (*(int **)(param_4 + -0xc),local_11c,piVar3);
        uVar7 = extraout_ECX_03;
        uVar8 = extraout_EDX_03;
        if (cVar2 == '\0') {
          uVar9 = (undefined3)((uint)extraout_EDX_03 >> 8);
          if (piVar3[4] == 0) {
            FUN_0044397c(*(int **)(param_4 + -0xc),CONCAT31(uVar9,1),piVar3[6]);
          }
          else {
            FUN_0044397c(*(int **)(param_4 + -0xc),CONCAT31(uVar9,1),piVar3[4]);
          }
          TObject_Free(piVar3);
          break;
        }
      }
      if (((local_5 & 4) != 0) &&
         (uVar7 = FUN_00433cbc(piVar3[1],uVar8,uVar7,param_4), (char)uVar7 == '\0')) {
        TObject_Free(piVar3);
        break;
      }
      FUN_00431134(*(int *)(*(int *)(param_4 + -0xc) + 0x30),piVar3);
      local_1c = local_1c + -1;
      param_3 = extraout_ECX_09;
      iVar5 = local_1c;
    } while (local_1c != 0);
  }
  *in_FS_OFFSET = uStack_134;
  pcStack_12c = FUN_00434753;
  pcStack_130 = (code *)0x43474b;
  FUN_00403484((int *)&local_c);
  return;
}


