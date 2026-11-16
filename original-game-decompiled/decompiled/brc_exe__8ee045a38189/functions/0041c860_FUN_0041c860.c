
/* ==== FUN_0041c860 @ 0041c860 ==== 
 * signature: undefined __thiscall FUN_0041c860(void * this, int param_1, int * param_2)
 * body: 0041c860-0041ca5c
 */

void __thiscall FUN_0041c860(void *this,int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  short sVar5;
  int local_14 [3];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = param_2;
  if (param_1 == -600) {
    if (*(int *)((int)this + 0xdc) != 0) {
      piVar1 = *(int **)((int)this + 0xc4);
      piVar3 = (int *)*piVar1;
      if (piVar3 != piVar1) {
        do {
          if (*(int *)(piVar3[2] + 0xac) == param_2[2]) {
            if (*(int *)(*(int *)(piVar3[2] + 0xac) + 0x68) == 1) {
              if (*(int *)((int)this + 0xc0) == 0) {
                iVar4 = 0;
              }
              else {
                iVar4 = *(int *)((int)this + 0xc0) + 0xc;
              }
              if (*(int *)((int)this + 0xd8) == iVar4) {
                *(undefined2 *)((int)this + 0x19c) = 0;
                goto LAB_0041ca0f;
              }
            }
            break;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != piVar1);
      }
      iVar4 = (**(code **)(**(int **)((int)this + 0xd8) + 0x10))
                        (*(undefined4 *)((int)this + 0x7c),(short)param_2[5],
                         *(undefined2 *)((int)param_2 + 0x16));
      if (iVar4 == 0) {
        FUN_0041c720((int)this + -0x18);
      }
    }
  }
  else if ((param_1 == -0x67) && (*param_2 == 2)) {
    (**(code **)(*DAT_0080a48c + 8))(&param_2,local_14);
    if (*(short *)((int)this + 0xe2) == 0) {
      iVar4 = *(int *)((int)this + 0x7c);
      uStack_8 = *(undefined4 *)(iVar4 + 0xb4);
      uStack_4 = *(undefined4 *)(iVar4 + 0xb8);
      param_2 = (int *)((int)param_2 - *(int *)(iVar4 + 0xac));
      local_14[0] = local_14[0] - *(int *)(iVar4 + 0xb0);
    }
    sVar5 = (short)param_2;
    if ((*(short *)((int)this + 0xac) == 0) || (*(short *)((int)this + 0x184) != 0)) {
      if (*(short *)((int)this + 0xb2) == 0) {
        if (*(short *)((int)this + 0xb4) == 0) {
          if (*(short *)((int)this + 0xae) == 0) {
            if ((*(short *)((int)this + 0xb0) != 0) && (0x25c < sVar5)) {
              (*(code *)**(undefined4 **)this)(0x32cc,0);
            }
            goto LAB_0041ca0f;
          }
          if (sVar5 < 0xf) {
            (*(code *)**(undefined4 **)this)(0x32c9,0);
            goto LAB_0041ca0f;
          }
        }
        if (0x25c < sVar5) {
          (*(code *)**(undefined4 **)this)(0x32ca,0);
        }
      }
      else if (sVar5 < 0xf) {
        (*(code *)**(undefined4 **)this)(0x32c9,0);
      }
    }
    else if (sVar5 < 0xf) {
      (*(code *)**(undefined4 **)this)(13000,0);
    }
    else if (0x25c < sVar5) {
      (*(code *)**(undefined4 **)this)(13000,0);
    }
  }
LAB_0041ca0f:
  FUN_00446720(this,param_1,piVar2);
  return;
}


