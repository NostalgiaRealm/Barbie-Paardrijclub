
/* ==== FUN_0043ffa0 @ 0043ffa0 ==== 
 * signature: undefined __register FUN_0043ffa0(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0043ffa0-004401d4;00440224-004405ec
 */

void FUN_0043ffa0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined2 *puVar9;
  undefined4 *puVar10;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar11;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 local_18;
  undefined4 local_14;
  uint *local_10;
  undefined4 *local_c;
  char local_5;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_10 = (uint *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  if (param_1 != (int *)0x0) {
    if ((char)param_1[2] == '\0') {
      local_5 = '\x01';
      cVar2 = *(char *)(param_1[1] + 0xc);
      uVar11 = cVar2 == '\x1a';
      pcVar4 = (code *)&stack0xfffffffc;
      switch(cVar2) {
      case '\x01':
      case '\x02':
      case '\x12':
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00403594((int *)&local_10,CONCAT31((int3)((uint)*param_1 >> 8),*(undefined1 *)*param_1))
        ;
        FUN_00403644((int *)&local_c,local_10,(undefined4 *)(DelphiKnownData_004405fd + 0x5b));
        pcVar4 = pcStack_28;
        break;
      case '\x03':
      case '\x04':
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00403518((int *)&local_c,0x44061c);
        puVar9 = (undefined2 *)FUN_004037c8((int *)&local_c);
        *puVar9 = *(undefined2 *)*param_1;
        pcVar4 = pcStack_28;
        break;
      case '\x05':
      case '\x06':
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00403518((int *)&local_c,0x44061c);
        puVar7 = (undefined4 *)FUN_004037c8((int *)&local_c);
        *puVar7 = *(undefined4 *)*param_1;
        pcVar4 = pcStack_28;
        break;
      case '\a':
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00403518((int *)&local_c,0x44061c);
        local_5 = '\0';
        puVar7 = (undefined4 *)FUN_004037c8((int *)&local_c);
        *puVar7 = *(undefined4 *)*param_1;
        pcVar4 = pcStack_28;
        break;
      case '\b':
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00403518((int *)&local_c,0x44062c);
        local_5 = '\0';
        puVar10 = (undefined4 *)FUN_004037c8((int *)&local_c);
        puVar7 = (undefined4 *)*param_1;
        *puVar10 = *puVar7;
        puVar10[1] = puVar7[1];
        pcVar4 = pcStack_28;
        break;
      case '\t':
        local_5 = '\0';
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00403518((int *)&local_c,0x440640);
        puVar10 = (undefined4 *)FUN_004037c8((int *)&local_c);
        puVar7 = (undefined4 *)*param_1;
        *puVar10 = *puVar7;
        puVar10[1] = puVar7[1];
        *(undefined2 *)(puVar10 + 2) = *(undefined2 *)(puVar7 + 2);
        pcVar4 = pcStack_28;
        break;
      case '\n':
      case '\x19':
      case '\x1a':
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00403518((int *)&local_c,0x44061c);
        puVar7 = (undefined4 *)FUN_004037c8((int *)&local_c);
        *puVar7 = *(undefined4 *)*param_1;
        pcVar4 = pcStack_28;
        break;
      case '\v':
      case '\x10':
      case '\x16':
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00403518((int *)&local_c,0x44061c);
        piVar8 = (int *)FUN_004037c8((int *)&local_c);
        *piVar8 = *param_1;
        pcVar4 = pcStack_28;
        break;
      case '\f':
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_004037fc(*(int *)(param_1[1] + 8),1,10,(int *)&local_10);
        FUN_00403708(local_10,(uint *)(DelphiKnownData_004405fd + 0xb));
        if (((bool)uVar11) &&
           (puVar6 = FUN_0043fb08(0,*(undefined4 *)(param_4 + -8),param_1),
           puVar6 != (undefined1 *)0x0)) {
          FUN_00431134(*(int *)(param_4 + -0xc),puVar6);
          cVar2 = *(char *)(param_4 + -0xd);
          if (cVar2 == '\0') {
            *(undefined4 *)(param_4 + -0x14) = *(undefined4 *)(puVar6 + 0x14);
            *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
          }
          else if (cVar2 == '\x01') {
            *(undefined4 *)(param_4 + -0x18) = *(undefined4 *)(puVar6 + 0x14);
            *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
          }
          else if (cVar2 == '\x02') {
            *(undefined4 *)(param_4 + -0x1c) = *(undefined4 *)(puVar6 + 0x14);
            *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
          }
          else {
            FUN_00403644((int *)(param_4 + -4),(undefined4 *)(DelphiKnownData_004405fd + 0x1f),
                         *(undefined4 **)(param_4 + -4));
            puVar7 = (undefined4 *)FUN_004037c8((int *)(param_4 + -4));
            *puVar7 = *(undefined4 *)(puVar6 + 0x14);
          }
          cVar2 = *(char *)(param_4 + -0xd);
          if (cVar2 == '\0') {
            *(int *)(param_4 + -0x14) = *(int *)(puVar6 + 0x10) + -1;
            *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
          }
          else if (cVar2 == '\x01') {
            *(int *)(param_4 + -0x18) = *(int *)(puVar6 + 0x10) + -1;
            *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
          }
          else if (cVar2 == '\x02') {
            *(int *)(param_4 + -0x1c) = *(int *)(puVar6 + 0x10) + -1;
            *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
          }
          else {
            FUN_00403644((int *)(param_4 + -4),(undefined4 *)(DelphiKnownData_004405fd + 0x1f),
                         *(undefined4 **)(param_4 + -4));
            piVar8 = (int *)FUN_004037c8((int *)(param_4 + -4));
            *piVar8 = *(int *)(puVar6 + 0x10) + -1;
          }
        }
        goto LAB_004405d2;
      case '\x0e':
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00403518((int *)&local_c,0x44061c);
        iVar3 = *(int *)*param_1;
        if (iVar3 == 0) {
          puVar7 = (undefined4 *)FUN_004037c8((int *)&local_c);
          *puVar7 = &DAT_0047b88c;
          pcVar4 = pcStack_28;
        }
        else {
          piVar8 = (int *)FUN_004037c8((int *)&local_c);
          *piVar8 = iVar3;
          pcVar4 = pcStack_28;
        }
        break;
      case '\x15':
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00403518((int *)&local_c,0x44062c);
        FUN_00441408(*(int *)(param_4 + -8),*(int *)*param_1,&local_18);
        puVar7 = (undefined4 *)FUN_004037c8((int *)&local_c);
        *puVar7 = local_18;
        puVar7[1] = local_14;
        local_5 = '\0';
        pcVar4 = pcStack_28;
        break;
      case '\x17':
        FUN_00403518((int *)&local_c,0x44061c);
        iVar3 = *(int *)(param_1[1] + 0x1c);
        if (iVar3 == 1) {
          puVar6 = (undefined1 *)FUN_004037c8((int *)&local_c);
          *puVar6 = *(undefined1 *)*param_1;
          pcVar4 = pcStack_28;
        }
        else if (iVar3 == 2) {
          puVar9 = (undefined2 *)FUN_004037c8((int *)&local_c);
          *puVar9 = *(undefined2 *)*param_1;
          pcVar4 = pcStack_28;
        }
        else if (iVar3 - 3U < 2) {
          puVar7 = (undefined4 *)FUN_004037c8((int *)&local_c);
          *puVar7 = *(undefined4 *)*param_1;
          pcVar4 = pcStack_28;
        }
        else {
          piVar8 = (int *)FUN_004037c8((int *)&local_c);
          *piVar8 = *param_1;
          pcVar4 = pcStack_28;
        }
      }
      pcStack_28 = pcVar4;
      if (local_5 == '\0') {
        FUN_00403644((int *)(param_4 + -4),local_c,*(undefined4 **)(param_4 + -4));
      }
      else {
        cVar2 = *(char *)(param_4 + -0xd);
        if (cVar2 == '\0') {
          puVar7 = (undefined4 *)FUN_004037c8((int *)&local_c);
          *(undefined4 *)(param_4 + -0x14) = *puVar7;
          *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
        }
        else if (cVar2 == '\x01') {
          puVar7 = (undefined4 *)FUN_004037c8((int *)&local_c);
          *(undefined4 *)(param_4 + -0x18) = *puVar7;
          *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
        }
        else if (cVar2 == '\x02') {
          puVar7 = (undefined4 *)FUN_004037c8((int *)&local_c);
          *(undefined4 *)(param_4 + -0x1c) = *puVar7;
          *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
        }
        else {
          FUN_00403644((int *)(param_4 + -4),local_c,*(undefined4 **)(param_4 + -4));
        }
      }
    }
    else {
      bVar1 = *(byte *)(param_1[1] + 0xc);
      uVar5 = (uint)bVar1;
      if (uVar5 != 0x10 && 0xf < bVar1) {
        if ((1 < uVar5 - 0x16) && (1 < uVar5 - 0x19)) goto LAB_004405d2;
      }
      else if ((uVar5 != 0x10) && (uVar11 = uVar5 - 1 == 0xb, 10 < uVar5 - 1)) {
        if ((bool)uVar11) {
          pcStack_28 = (code *)&stack0xfffffffc;
          FUN_004037fc(*(int *)(param_1[1] + 8),1,10,(int *)&local_10);
          FUN_00403708(local_10,(uint *)(DelphiKnownData_004405fd + 0xb));
          if (((bool)uVar11) &&
             (puVar6 = FUN_0043fb08(1,*(undefined4 *)(param_4 + -8),param_1),
             puVar6 != (undefined1 *)0x0)) {
            FUN_00431134(*(int *)(param_4 + -0xc),puVar6);
            cVar2 = *(char *)(param_4 + -0xd);
            if (cVar2 == '\0') {
              *(undefined4 *)(param_4 + -0x14) = *(undefined4 *)(puVar6 + 0x14);
              *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
            }
            else if (cVar2 == '\x01') {
              *(undefined4 *)(param_4 + -0x18) = *(undefined4 *)(puVar6 + 0x14);
              *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
            }
            else if (cVar2 == '\x02') {
              *(undefined4 *)(param_4 + -0x1c) = *(undefined4 *)(puVar6 + 0x14);
              *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
            }
            else {
              FUN_00403644((int *)(param_4 + -4),(undefined4 *)(DelphiKnownData_004405fd + 0x1f),
                           *(undefined4 **)(param_4 + -4));
              puVar7 = (undefined4 *)FUN_004037c8((int *)(param_4 + -4));
              *puVar7 = *(undefined4 *)(puVar6 + 0x14);
            }
            cVar2 = *(char *)(param_4 + -0xd);
            if (cVar2 == '\0') {
              *(int *)(param_4 + -0x14) = *(int *)(puVar6 + 0x10) + -1;
              *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
            }
            else if (cVar2 == '\x01') {
              *(int *)(param_4 + -0x18) = *(int *)(puVar6 + 0x10) + -1;
              *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
            }
            else if (cVar2 == '\x02') {
              *(int *)(param_4 + -0x1c) = *(int *)(puVar6 + 0x10) + -1;
              *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
            }
            else {
              FUN_00403644((int *)(param_4 + -4),(undefined4 *)(DelphiKnownData_004405fd + 0x1f),
                           *(undefined4 **)(param_4 + -4));
              piVar8 = (int *)FUN_004037c8((int *)(param_4 + -4));
              *piVar8 = *(int *)(puVar6 + 0x10) + -1;
            }
          }
        }
        goto LAB_004405d2;
      }
      iVar3 = *param_1;
      cVar2 = *(char *)(param_4 + -0xd);
      if (cVar2 == '\0') {
        *(int *)(param_4 + -0x14) = iVar3;
        *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
      }
      else if (cVar2 == '\x01') {
        *(int *)(param_4 + -0x18) = iVar3;
        *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
      }
      else if (cVar2 == '\x02') {
        *(int *)(param_4 + -0x1c) = iVar3;
        *(char *)(param_4 + -0xd) = *(char *)(param_4 + -0xd) + '\x01';
      }
      else {
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00403644((int *)(param_4 + -4),(undefined4 *)(DelphiKnownData_004405fd + 0x1f),
                     *(undefined4 **)(param_4 + -4));
        piVar8 = (int *)FUN_004037c8((int *)(param_4 + -4));
        *piVar8 = iVar3;
      }
    }
  }
LAB_004405d2:
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004405f4;
  pcStack_2c = (code *)0x4405ec;
  FUN_004034a4((int *)&local_10,2);
  return;
}


