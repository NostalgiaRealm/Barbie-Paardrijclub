
/* ==== FUN_00475f10 @ 00475f10 ==== 
 * signature: undefined __thiscall FUN_00475f10(void * this, int param_1)
 * body: 00475f10-004760a1
 */

void __thiscall FUN_00475f10(void *this,int param_1)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  bool bVar6;
  short sVar7;
  int iVar8;
  int *piVar9;
  ushort uStack_20;
  ushort uStack_1e;
  short sStack_1c;
  short sStack_1a;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  sVar7 = (**(code **)(*(int *)this + 0x78))();
  if ((sVar7 != 0) && ((*(short *)((int)this + 0x5a) == 0 || (DAT_008253b8 == 0)))) {
    sVar7 = *(short *)((int)this + 0x56);
    sVar1 = *(short *)((int)this + 0x58);
    FUN_00475340((int)this);
    if (param_1 == 0) {
      iStack_4 = (int)*(short *)((int)this + 0x58);
      iStack_8 = (int)*(short *)((int)this + 0x56);
      iStack_10 = 0;
      iStack_c = 0;
      iVar8 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))
                        (*(int **)((int)this + 0x40),0,0,*(undefined4 *)((int)this + 0x3c),
                         &iStack_10,0x10);
      if (iVar8 == -0x7789fe3e) {
LAB_00476091:
        FUN_00476180((int)this);
        return;
      }
    }
    else {
      piVar9 = (int *)**(int **)(param_1 + 4);
      if (piVar9 != *(int **)(param_1 + 4)) {
        do {
          uVar2 = *(ushort *)((int)piVar9 + 10);
          if (((((short)uVar2 < sVar1) && (uVar3 = *(ushort *)(piVar9 + 2), (short)uVar3 < sVar7))
              && (sVar4 = *(short *)((int)piVar9 + 0xe), 0 < sVar4)) &&
             (sVar5 = (short)piVar9[3], 0 < sVar5)) {
            uStack_20 = ((short)uVar3 < 1) - 1 & uVar3;
            uStack_1e = ((short)uVar2 < 1) - 1 & uVar2;
            sStack_1c = sVar5;
            if (sVar7 < sVar5) {
              sStack_1c = sVar7;
            }
            sStack_1a = sVar1;
            if (sVar4 <= sVar1) {
              sStack_1a = sVar4;
            }
            bVar6 = true;
          }
          else {
            bVar6 = false;
          }
          if (bVar6) {
            iStack_8 = (int)sStack_1c;
            iStack_c = (int)(short)uStack_1e;
            iStack_10 = (int)(short)uStack_20;
            iStack_4 = (int)sStack_1a;
            iVar8 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))
                              (*(int **)((int)this + 0x40),iStack_10,iStack_c,
                               *(undefined4 *)((int)this + 0x3c),&iStack_10,0x10);
            if (iVar8 == -0x7789fe3e) goto LAB_00476091;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)*(int *)(param_1 + 4));
      }
    }
    FUN_00475390((int)this);
    *(undefined2 *)((int)this + 0x5e) = 0;
  }
  return;
}


