
/* ==== FUN_00482280 @ 00482280 ==== 
 * signature: undefined __thiscall FUN_00482280(void * this, int * param_1, int * param_2)
 * body: 00482280-00482af5
 */

void __thiscall FUN_00482280(void *this,int *param_1,int *param_2)

{
  undefined1 *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  byte *pbVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  byte bVar11;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar12;
  void *unaff_EBX;
  int iVar13;
  int unaff_EBP;
  char *in_stack_ffffff34;
  short in_stack_ffffff38;
  ushort uVar14;
  ushort *puVar15;
  short sVar16;
  undefined4 uVar17;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  short sStack_8e;
  int iStack_88;
  int aiStack_84 [2];
  undefined4 local_7c;
  int local_78;
  int local_74;
  int local_70;
  void *local_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_5c;
  int iStack_58;
  char acStack_54 [8];
  int iStack_4c;
  int aiStack_48 [3];
  int iStack_3c;
  undefined1 auStack_38 [8];
  LPVOID pvStack_30;
  undefined4 uStack_1c;
  int iStack_14;
  void *local_c;
  code *pcStack_8;
  int *piStack_4;
  
  piStack_4 = (int *)0xffffffff;
  pcStack_8 = FUN_007edfb8;
  local_c = ExceptionList;
  local_7c = *param_2;
  local_78 = param_2[1];
  local_74 = param_2[2];
  local_70 = param_2[3];
  if (*(int **)((int)this + 0x3c) == (int *)0x0) {
    return;
  }
  if (local_74 <= local_7c) {
    return;
  }
  if (local_70 <= local_78) {
    return;
  }
  ExceptionList = &local_c;
  local_6c = this;
  pbVar6 = (byte *)(**(code **)(**(int **)((int)this + 0x3c) + 0xc))();
  iVar13 = *param_1;
  iStack_5c = iVar13;
  (**(code **)(iVar13 + 0x48))();
  if ((*(byte *)(param_1 + 0xe) & 2) != 0) {
    (**(code **)(iVar13 + 0x4c))();
    ExceptionList = local_c;
    return;
  }
  sVar2 = (short)aiStack_84 + 2;
  sVar3 = (short)&iStack_68 + 2;
  (**(code **)(iVar13 + 100))();
  if (&uStack_98 == (undefined4 *)0x0) {
LAB_00482345:
    (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
    (**(code **)(iVar13 + 0x4c))();
    uVar17 = 0x180;
    uStack_64 = &stack0xffffff34;
    FUN_004132a0(&stack0xffffff34,s_C__projects_omt_OMT_Classes_Grap_0080818c);
    piVar7 = FUN_00449b80(auStack_38,0x16,0,in_stack_ffffff34,in_stack_ffffff38,uVar17);
    iStack_5c = *piVar7;
    iStack_58 = piVar7[1];
    uStack_1c = 0;
    acStack_54[0] = '\0';
    acStack_54[1] = '\0';
    acStack_54[2] = '\0';
    acStack_54[3] = '\0';
    acStack_54[4] = '\0';
    acStack_54[5] = '\0';
    FUN_00401ff0(acStack_54,piVar7 + 2);
    iStack_4c = piVar7[4];
    __CxxThrowException_8(&iStack_5c,&DAT_007f98e8);
    uStack_1c = 0xffffffff;
    FUN_007dd9e0(pvStack_30);
    iVar13 = local_74;
  }
  else {
    in_stack_ffffff38 = 0x233c;
    sVar4 = (**(code **)(*(int *)this + 0x3c))();
    if (sVar4 == 0) goto LAB_00482345;
  }
  if ((short)iStack_68 < 0) {
    iStack_68 = -iStack_68;
  }
  aiStack_48[0] = 0;
  aiStack_48[1] = 0;
  aiStack_48[2] = (int)local_7c._2_2_;
  iStack_3c = (int)(short)iStack_68;
  iVar8 = (int)local_c - param_1[7];
  sVar4 = (short)pcStack_8 - (short)param_1[8];
  uVar9 = FUN_0049a780((int *)&uStack_94,(int *)&stack0xffffff58,aiStack_48,*(short *)(pbVar6 + 2),
                       *(short *)pbVar6);
  if ((short)uVar9 == 0) {
    (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
    (**(code **)(iVar13 + 0x4c))();
    ExceptionList = local_c;
    return;
  }
  local_78 = CONCAT22(local_78._2_2_,DAT_00808004);
  DAT_00808004 = (ushort)(param_1[0xd] == 4);
  sVar16 = *(short *)(pbVar6 + 6);
  sVar5 = sVar16 >> 4;
  iVar13 = (int)sVar5;
  bVar11 = (byte)sVar5;
  puVar10 = (uint *)((int)&uStack_98 + (iVar8 << (bVar11 & 0x1f)));
  local_6c = (void *)iVar13;
  if (uStack_98._2_2_ == 8) {
    if (*(int *)(iStack_14 + 0x14) == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(*(int *)(iStack_14 + 0x14) + 0x30);
    }
    if (piVar7 == (int *)0x0) {
      if (DAT_0081d35c == 0) {
        FUN_00477b30();
      }
      piVar7 = &DAT_0080fb50;
    }
    if (*(short *)((int)piVar7 + 0x9406) != 0) {
      (**(code **)(*piVar7 + 8))();
    }
    DAT_00825360 = piVar7 + 1;
    DAT_0081d358 = piVar7 + 0x401;
    DAT_00825364 = piVar7 + 0x2401;
  }
  sVar5 = (**(code **)(local_74 + 0x8c))();
  if (sVar5 != 0) {
    DAT_00829444 = uStack_98._2_2_;
  }
  if (piStack_4 == (int *)0x0) {
    uVar14 = (ushort)uStack_90;
    sVar2 = (short)unaff_EBX;
    if (*(short *)((int)this + 0x24) == 0) {
      FUN_00485000((int)pbVar6,sVar2 - sVar4,0,puVar10,uStack_94 << (bVar11 & 0x1f),uVar14,
                   unaff_EBP - iVar8 << (bVar11 & 0x1f));
    }
    else if (iVar13 == 0) {
      FUN_00485860(pbVar6,sVar2 - sVar4,0,(byte *)puVar10,uStack_94,uVar14,unaff_EBP - iVar8,
                   CONCAT22(sVar16 >> 0xf,*(undefined2 *)((int)this + 0x26)));
    }
    else if (iVar13 == 1) {
      if (DAT_00808004 == 0) {
        FUN_004863a0((int)pbVar6,sVar2 - sVar4,0,(ushort *)puVar10,uStack_94 * 2,uVar14,
                     (unaff_EBP - iVar8) * 2,
                     (int *)CONCAT22(extraout_var,*(undefined2 *)((int)this + 0x26)));
      }
      else {
        FUN_00486e60((int)pbVar6,sVar2 - sVar4,0,(ushort *)puVar10,(int *)(uStack_94 * 2),uVar14,
                     (unaff_EBP - iVar8) * 2,
                     CONCAT22(extraout_var_00,*(undefined2 *)((int)this + 0x26)));
      }
    }
    else if (iVar13 == 2) {
      FUN_004879c0((int *)pbVar6,sVar2 - sVar4,0,(int)puVar10,(int *)(uStack_94 * 4),uVar14,
                   (unaff_EBP - iVar8) * 4,(uint)*(ushort *)((int)this + 0x26));
    }
    goto LAB_00482aad;
  }
  puVar1 = (undefined1 *)*piStack_4;
  sVar16 = 0;
  uStack_64 = puVar1;
  (**(code **)(puVar1 + 0x48))();
  puVar15 = (ushort *)&local_74;
  (**(code **)(puVar1 + 100))(aiStack_84,(int)&uStack_64 + 2,&uStack_64);
  sVar4 = (short)iVar8;
  if (sStack_8e == 4) {
    uStack_98 = (uint *)(iStack_88 * iVar8 + (int)uStack_98);
    if (aiStack_84[0] == 0) {
      FUN_0048e2f0(pbVar6,sVar2 - sVar3,sVar16,(byte *)puVar15,0,sVar4,
                   acStack_54 + -(int)&stack0xffffff64,uStack_98,iStack_88,0x1c);
      (**(code **)(local_7c + 0x4c))();
      goto LAB_00482aad;
    }
    if (aiStack_84[0] == 1) {
      if (DAT_00808004 == 0) {
        FUN_0048f160((int)pbVar6,sVar2 - sVar3,sVar16,puVar15,(ushort *)0x0,sVar4,
                     (ushort *)((int)(acStack_54 + -(int)&stack0xffffff64) * 2),uStack_98,iStack_88,
                     0x1c);
        (**(code **)(local_7c + 0x4c))();
      }
      else {
        FUN_00490040((int)pbVar6,sVar2 - sVar3,sVar16,puVar15,(ushort *)0x0,sVar4,
                     (ushort *)((int)(acStack_54 + -(int)&stack0xffffff64) * 2),uStack_98,iStack_88,
                     0x1c);
        (**(code **)(local_7c + 0x4c))();
      }
      goto LAB_00482aad;
    }
    unaff_EBX = this;
    if (aiStack_84[0] == 2) {
      FUN_00491000(pbVar6,sVar2 - sVar3,sVar16,(byte *)puVar15,(byte *)0x0,sVar4,
                   (byte *)((int)(acStack_54 + -(int)&stack0xffffff64) * 4),uStack_98,iStack_88,0x1c
                  );
      (**(code **)(local_7c + 0x4c))();
      goto LAB_00482aad;
    }
  }
  else {
    uStack_98 = (uint *)(iStack_88 * iVar8 + (int)uStack_98);
    this = unaff_EBX;
    if (aiStack_84[0] == 0) {
      if (*(short *)((int)unaff_EBX + 0x24) == 0) {
        FUN_00488550((int *)pbVar6,sVar2 - sVar3,sVar16,(undefined1 *)puVar15,0,sVar4,
                     (uint)(acStack_54 + -(int)&stack0xffffff64),uStack_98,iStack_88,0x1f);
        (**(code **)(local_7c + 0x4c))();
        goto LAB_00482aad;
      }
      FUN_0048a520(pbVar6,sVar2 - sVar3,sVar16,(byte *)puVar15,0,sVar4,
                   acStack_54 + -(int)&stack0xffffff64,(uint)*(ushort *)((int)unaff_EBX + 0x26),
                   uStack_98,iStack_88,0x1f);
    }
    else {
      uVar12 = (undefined2)((uint)iStack_88 >> 0x10);
      if (aiStack_84[0] == 1) {
        if (*(short *)((int)unaff_EBX + 0x24) == 0) {
          FUN_00488f60((int)pbVar6,sVar2 - sVar3,sVar16,(short *)puVar15,(int *)0x0,sVar4,
                       (int)(acStack_54 + -(int)&stack0xffffff64) * 2,uStack_98,iStack_88,0x1f);
          (**(code **)(local_7c + 0x4c))();
        }
        else {
          uVar9 = CONCAT22(uVar12,*(undefined2 *)((int)unaff_EBX + 0x26));
          if (DAT_00808004 == 0) {
            FUN_0048b370((int)pbVar6,sVar2 - sVar3,sVar16,puVar15,(int *)0x0,sVar4,
                         (int)(acStack_54 + -(int)&stack0xffffff64) * 2,uVar9,uStack_98,iStack_88,
                         0x1f);
            (**(code **)(local_7c + 0x4c))();
          }
          else {
            FUN_0048c330((int)pbVar6,sVar2 - sVar3,sVar16,puVar15,(int *)0x0,sVar4,
                         (int)(acStack_54 + -(int)&stack0xffffff64) * 2,uVar9,uStack_98,iStack_88,
                         0x1f);
            (**(code **)(local_7c + 0x4c))();
          }
        }
        goto LAB_00482aad;
      }
      if (aiStack_84[0] == 2) {
        if (*(short *)((int)unaff_EBX + 0x24) == 0) {
          FUN_004899b0((int)pbVar6,sVar2 - sVar3,sVar16,(int *)puVar15,(int *)0x0,sVar4,
                       (int)(acStack_54 + -(int)&stack0xffffff64) * 4,uStack_98,iStack_88,0x1f);
          (**(code **)(local_7c + 0x4c))();
        }
        else {
          FUN_0048d3c0((int)pbVar6,sVar2 - sVar3,sVar16,(byte *)puVar15,(uint *)0x0,sVar4,
                       (int *)((int)(acStack_54 + -(int)&stack0xffffff64) * 4),
                       CONCAT22(uVar12,*(undefined2 *)((int)unaff_EBX + 0x26)),uStack_98,iStack_88,
                       0x1f);
          (**(code **)(local_7c + 0x4c))();
        }
        goto LAB_00482aad;
      }
    }
  }
  (**(code **)(local_7c + 0x4c))();
  this = unaff_EBX;
LAB_00482aad:
  DAT_00829444 = 0;
  DAT_00808004 = (undefined2)local_78;
  (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
  (**(code **)(local_74 + 0x4c))();
  ExceptionList = local_c;
  return;
}


