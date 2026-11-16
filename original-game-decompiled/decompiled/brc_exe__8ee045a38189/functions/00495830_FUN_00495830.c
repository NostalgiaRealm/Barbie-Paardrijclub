
/* ==== FUN_00495830 @ 00495830 ==== 
 * signature: undefined __thiscall FUN_00495830(void * this, int * param_1, int * param_2, int * param_3, short param_4, undefined4 param_5)
 * body: 00495830-004959c8
 */

void __thiscall
FUN_00495830(void *this,int *param_1,int *param_2,int *param_3,short param_4,undefined4 param_5)

{
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uStack_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  if (param_2 == param_3) {
    *param_1 = (int)param_2;
    return;
  }
  do {
    piVar1 = (int *)param_2[2];
    if ((param_4 != 0) && (0.0 <= (float)piVar1[3])) {
      *param_1 = (int)param_2;
      return;
    }
    if (((short)piVar1[0x18] == 0) || (bVar2 = false, piVar1[0x12] == 0)) {
      bVar2 = true;
    }
    if ((piVar1[6] != 0) && (bVar2)) {
      (**(code **)(piVar1[0x1b] + 4))();
      puVar3 = (undefined4 *)
               (**(code **)(*(int *)this + 0x28))
                         (auStack_8,*(undefined4 *)piVar1[5],(undefined4 *)piVar1[5],1,param_5);
      uStack_c = *puVar3;
    }
    if (*(int *)((int)this + 0x1c) == 2) {
      if ((piVar1[0x12] != 0) ||
         ((*(short *)((int)piVar1 + 0x7e) == 0 && (*(short *)((int)this + 0x14) == 0))))
      goto LAB_0049593f;
      (**(code **)(*piVar1 + 0x78))(*(undefined4 *)((int)this + 8),0,0);
joined_r0x00495939:
      if ((short)param_5 != 0) {
        *(undefined2 *)(piVar1 + 0x1f) = 0;
        goto LAB_0049593f;
      }
    }
    else {
      if (piVar1[0x12] == 0) {
        if ((*(short *)((int)piVar1 + 0x7e) == 0) && (*(short *)((int)this + 0x14) == 0)) {
          if (piVar1[0x30] == 0) goto joined_r0x00495939;
          uVar5 = *(undefined4 *)((int)this + 8);
          iVar4 = *piVar1;
          piVar6 = piVar1 + 0x2e;
        }
        else {
          uVar5 = *(undefined4 *)((int)this + 8);
          iVar4 = *piVar1;
          piVar6 = (int *)0x0;
        }
        (**(code **)(iVar4 + 0x78))(uVar5,piVar6,0);
        goto joined_r0x00495939;
      }
LAB_0049593f:
      if ((short)param_5 != 0) {
        (**(code **)(*piVar1 + 0x68))(piVar1 + 0x22);
      }
    }
    if ((piVar1[6] != 0) && (bVar2)) {
      puVar3 = (undefined4 *)
               (**(code **)(*(int *)this + 0x28))(auStack_4,uStack_c,piVar1[5],0,param_5);
      uStack_c = *puVar3;
    }
    param_2 = (int *)*param_2;
    if (param_2 == param_3) {
      *param_1 = (int)param_2;
      return;
    }
  } while( true );
}


