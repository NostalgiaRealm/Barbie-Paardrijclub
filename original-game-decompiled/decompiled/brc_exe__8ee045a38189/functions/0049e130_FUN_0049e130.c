
/* ==== FUN_0049e130 @ 0049e130 ==== 
 * signature: undefined __thiscall FUN_0049e130(void * this, undefined4 param_1, undefined4 param_2, int * param_3, int * param_4, undefined4 param_5)
 * body: 0049e130-0049e35d
 */

void __thiscall
FUN_0049e130(void *this,undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,
            undefined4 param_5)

{
  void *this_00;
  float fVar1;
  int *piVar2;
  short sVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 unaff_EBX;
  undefined2 uVar5;
  uint uVar4;
  ushort unaff_SI;
  undefined4 unaff_EDI;
  int iVar6;
  longlong lVar7;
  int **ppiVar8;
  undefined4 uVar9;
  uint local_24;
  int local_20;
  int *piStack_1c;
  undefined1 local_10 [8];
  undefined4 uStack_8;
  ushort uStack_4;
  
  piVar2 = param_3;
  if (*(short *)((int)this + 0x3e) != 0) {
    if (*(float *)((int)this + 0x38) == 0.0) {
      (**(code **)(*param_3 + 8))(0,0,0);
    }
    else {
      fVar1 = *(float *)((int)this + 0x28);
      if (*(float *)((int)this + 0x28) < 0.0) {
        fVar1 = -fVar1;
      }
      if (1.0 < fVar1) {
        *(float *)((int)this + 0x28) = *(float *)((int)this + 0x28) / fVar1;
      }
      param_3 = (int *)-*(float *)((int)this + 0x28);
      if ((1.0 < (float)param_3) || ((float)param_3 < -1.0)) {
        uVar4 = 0;
      }
      else {
        uVar5 = (undefined2)((uint)unaff_EBX >> 0x10);
        if (0.0 <= (float)param_3) {
          lVar7 = __ftol();
          uVar4 = CONCAT22(uVar5,*(undefined2 *)((int)&DAT_008294c0 + (0x18006 - (int)lVar7) * 2));
        }
        else {
          lVar7 = __ftol();
          uVar4 = CONCAT22(uVar5,-*(short *)((int)&DAT_008294c0 + (0x18006 - (int)lVar7) * 2));
        }
      }
      if ((float)(&DAT_008394c4)[uVar4 & 0x3fff] == 0.0) {
        sVar3 = FUN_0049e490(&DAT_008294c0,*(float *)((int)this + 0xc),*(float *)((int)this + 4));
        local_20 = -CONCAT22(extraout_var_01,sVar3);
        iVar6 = 0;
      }
      else {
        sVar3 = FUN_0049e490(&DAT_008294c0,*(float *)((int)this + 8),*(float *)((int)this + 0x18));
        iVar6 = CONCAT22(extraout_var,sVar3);
        sVar3 = FUN_0049e490(&DAT_008294c0,*(float *)((int)this + 0x24),*(float *)((int)this + 0x2c)
                            );
        local_20 = CONCAT22(extraout_var_00,sVar3);
      }
      param_3 = (int *)-iVar6;
      local_24 = uVar4;
      (**(code **)(*(int *)this + 0xc))
                (*(undefined4 *)((int)this + 0x34),*(undefined4 *)((int)this + 0x38),uVar4,local_20,
                 param_3,local_10);
      (**(code **)(*piVar2 + 8))(unaff_EBX,local_24,local_20);
    }
    *(undefined2 *)((int)this + 0x3e) = 0;
  }
  ppiVar8 = &param_3;
  uVar9 = param_5;
  sVar3 = (**(code **)(*param_4 + 0xc))(&local_24,&local_20,ppiVar8,param_5);
  if (sVar3 == 0) {
LAB_0049e301:
    if (*(short *)((int)this + 0x40) == 0) goto LAB_0049e31b;
  }
  else {
    this_00 = (void *)((int)this + 4);
    FUN_0049e540(this_00,2,uStack_4);
    FUN_0049e540(this_00,0,(ushort)unaff_EDI);
    FUN_0049e540(this_00,1,unaff_SI);
    if (sVar3 == 0) goto LAB_0049e301;
  }
  (**(code **)(*(int *)this + 0x10))(uStack_8,piVar2);
  *(undefined2 *)((int)this + 0x40) = 0;
LAB_0049e31b:
  sVar3 = (**(code **)(*piVar2 + 0xc))(&local_24,&stack0xffffffd8,&stack0xffffffd4,param_1);
  if (sVar3 != 0) {
    (**(code **)(*piStack_1c + 8))(unaff_EDI,uVar9,ppiVar8);
  }
  return;
}


