
/* ==== FUN_00476e80 @ 00476e80 ==== 
 * signature: undefined __thiscall FUN_00476e80(void * this, ushort * param_1, short param_2)
 * body: 00476e80-00476f3b
 */

void __thiscall FUN_00476e80(void *this,ushort *param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  
  iVar2 = *(int *)this;
  iVar3 = *(int *)((int)this + 0x9440);
  sVar4 = (**(code **)(iVar2 + 0x24))();
  if ((-1 < param_2) && (param_2 < sVar4)) {
    iVar1 = param_2 * 4;
    uVar5 = FUN_00469df0(param_1);
    *(char *)(*(int *)(iVar3 + 8) + 2 + iVar1) = (char)uVar5;
    uVar5 = FUN_00469e10((int)param_1);
    *(char *)(*(int *)(iVar3 + 8) + 1 + iVar1) = (char)uVar5;
    uVar5 = FUN_00469e30((int)param_1);
    *(char *)(*(int *)(iVar3 + 8) + iVar1) = (char)uVar5;
    *(byte *)((int)this + param_2 * 4 + 0x9034) = (byte)(*param_1 >> 0xb);
    *(byte *)((int)this + iVar1 + 0x9035) = (byte)(param_1[1] >> 0xb);
    *(byte *)((int)this + iVar1 + 0x9036) = (byte)(param_1[2] >> 0xb);
    *(undefined2 *)((int)this + 0x9436) = 1;
    if (*(short *)((int)this + 0x9446) == 0) {
      (**(code **)(iVar2 + 0x50))();
    }
  }
  return;
}


