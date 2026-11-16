
/* ==== FUN_00495c90 @ 00495c90 ==== 
 * signature: undefined __thiscall FUN_00495c90(void * this, int param_1, int * param_2)
 * body: 00495c90-00495e65
 */

void __thiscall FUN_00495c90(void *this,int param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  longlong lVar8;
  int *unaff_retaddr;
  int *local_30 [2];
  short sStack_28;
  short sStack_26;
  undefined2 uStack_24;
  short sStack_22;
  undefined1 local_20 [8];
  undefined1 auStack_18 [12];
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar6 = *(int **)*param_2;
  if (piVar6 != (int *)*param_2) {
    do {
      sVar4 = *(short *)((int)this + 0x1a);
      piVar1 = (int *)piVar6[2];
      local_30[0] = (int *)*piVar6;
      FUN_00495e70(local_20,(short)piVar1[0x26],(short)piVar1[0x27],(short)piVar1[0x28],
                   (short)piVar1[0x29]);
      sVar4 = (**(code **)(*(int *)((int)this + sVar4 * 0xc + 0x20) + 4))(local_20);
      if (sVar4 != 0) {
        *(undefined2 *)((int)piVar1 + 0x7e) = 1;
        sVar4 = *(short *)((int)this + 0x1a);
        FUN_00495e70(auStack_18,(short)piVar1[0x26],(short)piVar1[0x27],(short)piVar1[0x28],
                     (short)piVar1[0x29]);
        (**(code **)(*(int *)((int)this + sVar4 * 0xc + 0x20) + 8))(auStack_18);
        FUN_004965c0(unaff_retaddr,local_30,*unaff_retaddr,(int *)&stack0xffffffc8);
        *(int *)piVar6[1] = *piVar6;
        *(int *)(*piVar6 + 4) = piVar6[1];
        *piVar6 = (int)DAT_0080a4e4;
        DAT_0080a4e4 = piVar6;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        pcVar2 = *(code **)(*piVar1 + 0x7c);
        iVar5 = (*pcVar2)();
        if (iVar5 != 0) {
          piVar6 = (int *)(*pcVar2)();
          sVar4 = (**(code **)(*piVar6 + 0x30))();
          if (sVar4 != 0) {
            iVar5 = piVar1[0x22];
            iStack_c = piVar1[0x23];
            iStack_8 = piVar1[0x24];
            iStack_4 = piVar1[0x25];
            iVar3 = *(int *)((int)this + 8);
            lVar8 = __ftol();
            iVar7 = *(int *)(iVar3 + 0xac) - (int)lVar8;
            lVar8 = __ftol();
            sStack_22 = (short)*(undefined4 *)(iVar3 + 0xb0) - (short)lVar8;
            sStack_26 = (short)iStack_c + sStack_22;
            iStack_8 = iStack_8 + iVar7;
            sStack_28 = (short)iVar5 + (short)iVar7;
            uStack_24 = (undefined2)iStack_8;
            sStack_22 = (short)iStack_4 + sStack_22;
            (**(code **)(*(int *)((int)this + *(short *)((int)this + 0x18) * 0xc + 0x20) + 8))
                      (&sStack_28);
          }
        }
      }
      piVar6 = local_30[0];
    } while (local_30[0] != (int *)*param_2);
  }
  return;
}


