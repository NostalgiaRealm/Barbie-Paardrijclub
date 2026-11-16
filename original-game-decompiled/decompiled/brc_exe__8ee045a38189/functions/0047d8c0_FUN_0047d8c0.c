
/* ==== FUN_0047d8c0 @ 0047d8c0 ==== 
 * signature: undefined __thiscall FUN_0047d8c0(void * this, float param_1)
 * body: 0047d8c0-0047da08
 */

void __thiscall FUN_0047d8c0(void *this,float param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  short sVar5;
  int iVar6;
  
  if (*(int *)((int)this + 0x1c) == 0) {
    iVar2 = *(int *)((int)this + 0x10);
    if (iVar2 == 0) {
      iVar6 = *(int *)((int)this + 4);
      if ((*(int *)((int)this + 8) - iVar6 & 0xfffffff8U) == 0) {
        return;
      }
      if (*(int *)(iVar6 + 4 + *(int *)((int)this + 0x14) * 8) == 0) {
        return;
      }
      uVar3 = *(undefined4 *)(**(int **)(iVar6 + *(int *)((int)this + 0x14) * 8) + 8);
      *(undefined2 *)((int)this + 0x26) = 0;
      *(undefined4 *)((int)this + 0x10) = uVar3;
    }
    if (*(short *)((int)this + 0x20) == 0) {
      if (*(short *)((int)this + 0x26) == 0) {
        *(undefined2 *)((int)this + 0x26) = 1;
        *(undefined4 *)((int)this + 0x18) = 0;
      }
      else {
        iVar6 = *(int *)((int)this + 0x18) + 1;
        *(int *)((int)this + 0x18) = iVar6;
        if (*(int *)(*(int *)((int)this + 0x10) + 0x14) <= iVar6) {
          *(undefined4 *)((int)this + 0x18) = 0;
          (**(code **)(*(int *)this + 0x14))(0);
        }
      }
    }
    else if (*(short *)((int)this + 0x26) == 0) {
      *(undefined2 *)((int)this + 0x26) = 1;
      *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x18);
    }
    else {
      param_1 = (float)(int)param_1;
      if (*(float *)(*(int *)((int)this + 0x10) + 0x18) != 0.0) {
        if (*(float *)((int)this + 0x2c) <= param_1) {
          pcVar4 = *(code **)(*(int *)this + 0x14);
          do {
            param_1 = param_1 - *(float *)((int)this + 0x2c);
            sVar5 = (*pcVar4)(0);
            if (sVar5 != 0) {
              *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x18)
              ;
              goto LAB_0047d9f1;
            }
            fVar1 = *(float *)(*(int *)((int)this + 0x10) + 0x18);
            *(float *)((int)this + 0x2c) = fVar1;
            if (fVar1 == 0.0) goto LAB_0047d9f1;
          } while (fVar1 <= param_1);
        }
        *(float *)((int)this + 0x2c) = *(float *)((int)this + 0x2c) - param_1;
      }
    }
LAB_0047d9f1:
    if (*(int *)((int)this + 0x10) != iVar2) {
      iVar6 = *(int *)this;
      (**(code **)(iVar6 + 0x24))();
      (**(code **)(iVar6 + 0x2c))(iVar2);
    }
  }
  return;
}


