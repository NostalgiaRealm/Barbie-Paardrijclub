
/* ==== FUN_0041d430 @ 0041d430 ==== 
 * signature: undefined __thiscall FUN_0041d430(void * this, short param_1)
 * body: 0041d430-0041d745
 */

void __thiscall FUN_0041d430(void *this,short param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  bool bVar9;
  
  if (param_1 == 0) {
    if (*(short *)((int)this + 0x188) == 0) {
      return;
    }
    (**(code **)(**(int **)((int)this + 0x18c) + 0x30))(1);
    *(undefined2 *)((int)this + 0x188) = 0;
    return;
  }
  iVar2 = FUN_00446bf0(s_ambientBarbie_00802c78);
  if (iVar2 != 0) {
    if (*(short *)((int)this + 0x188) == 0) {
      if ((*(int *)(iVar2 + 0xd8) == 2) && (*(int *)(iVar2 + 0x48) == 0)) {
        piVar4 = FUN_0041d020(this,s_mountFlaps_00802c6c,(char *)0x0);
        *(int **)((int)this + 0x18c) = piVar4;
        pbVar5 = *(byte **)((int)this + 0x88);
        if (pbVar5 == (byte *)0x0) {
          pbVar5 = &DAT_008098d4;
        }
        pbVar7 = &DAT_007f2750;
        do {
          bVar1 = *pbVar5;
          bVar9 = bVar1 < *pbVar7;
          if (bVar1 != *pbVar7) {
LAB_0041d584:
            iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_0041d589;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar9 = bVar1 < pbVar7[1];
          if (bVar1 != pbVar7[1]) goto LAB_0041d584;
          pbVar5 = pbVar5 + 2;
          pbVar7 = pbVar7 + 2;
        } while (bVar1 != 0);
        iVar6 = 0;
LAB_0041d589:
        if (iVar6 == 0) {
          (**(code **)(*piVar4 + 4))
                    (*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),piVar4[3]);
        }
        piVar4 = *(int **)((int)this + 0x18c);
        if (piVar4[0x12] != 0) {
          piVar4[0x12] = 1;
          (**(code **)(*piVar4 + 0x30))(0);
          *(undefined2 *)((int)this + 0x188) = 1;
          return;
        }
        goto LAB_0041d736;
      }
    }
    else if ((*(int *)(iVar2 + 0xd8) != 2) || (*(int *)(iVar2 + 0x48) != 0)) {
      piVar4 = *(int **)((int)this + 0x18c);
      piVar3 = (int *)FUN_00446bf0(s_mountFlaps_00802c6c);
      if (piVar4 == piVar3) {
        (**(code **)(*piVar4 + 0x30))(1);
        *(undefined2 *)((int)this + 0x188) = 0;
      }
    }
  }
  iVar2 = FUN_00446bf0(s_barbie_ambients_00801680);
  if (iVar2 != 0) {
    iVar6 = *(int *)(iVar2 + 0xd8);
    if (*(short *)((int)this + 0x188) == 0) {
      if (((4 < iVar6) && (iVar6 < 8)) && (*(int *)(iVar2 + 0x48) == 0)) {
        piVar4 = FUN_0041d020(this,s_walkFlaps_00802c60,(char *)0x0);
        *(int **)((int)this + 0x18c) = piVar4;
        if (piVar4[0x12] != 0) {
          piVar4[0x12] = 1;
          (**(code **)(*piVar4 + 0x30))(0);
        }
        (**(code **)(**(int **)((int)this + 0x18c) + 4))
                  (*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                   *(undefined4 *)(iVar2 + 0xc));
        *(undefined2 *)((int)this + 0x188) = 1;
        return;
      }
    }
    else if (((iVar6 < 5) || (7 < iVar6)) || (*(int *)(iVar2 + 0x48) != 0)) {
      piVar4 = *(int **)((int)this + 0x18c);
      piVar3 = (int *)FUN_00446bf0(s_walkFlaps_00802c60);
      if (piVar4 == piVar3) {
        (**(code **)(*piVar4 + 0x30))(1);
        *(undefined2 *)((int)this + 0x188) = 0;
      }
    }
  }
  FUN_00446bf0(s_BarbieIntro_00802c54);
  iVar2 = FUN_00446bf0(s_gameBarbie_00802c48);
  if (iVar2 == 0) {
    return;
  }
  if (*(short *)((int)this + 0x188) != 0) {
    if ((*(int *)(iVar2 + 0xd8) == 0) && (*(int *)(iVar2 + 0x48) == 0)) {
      return;
    }
    if (*(int **)((int)this + 0x18c) == (int *)0x0) {
      return;
    }
    (**(code **)(**(int **)((int)this + 0x18c) + 0x30))(1);
    *(undefined2 *)((int)this + 0x188) = 0;
    return;
  }
  if (*(int *)(iVar2 + 0xd8) != 0) {
    return;
  }
  piVar4 = FUN_0041d020(this,s_gameFlaps_00802c3c,(char *)0x0);
  *(int **)((int)this + 0x18c) = piVar4;
  pbVar5 = *(byte **)((int)this + 0x88);
  if (pbVar5 == (byte *)0x0) {
    pbVar5 = &DAT_008098d4;
  }
  pcVar8 = "bellgame";
  do {
    bVar1 = *pbVar5;
    bVar9 = bVar1 < (byte)*pcVar8;
    if (bVar1 != *pcVar8) {
LAB_0041d6f8:
      iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_0041d6fd;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar9 = bVar1 < (byte)pcVar8[1];
    if (bVar1 != pcVar8[1]) goto LAB_0041d6f8;
    pbVar5 = pbVar5 + 2;
    pcVar8 = pcVar8 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_0041d6fd:
  if (iVar6 == 0) {
    (**(code **)(*piVar4 + 4))(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),piVar4[3]);
  }
  piVar4 = *(int **)((int)this + 0x18c);
  if (piVar4[0x12] != 0) {
    piVar4[0x12] = 1;
    (**(code **)(*piVar4 + 0x30))(0);
  }
LAB_0041d736:
  *(undefined2 *)((int)this + 0x188) = 1;
  return;
}


