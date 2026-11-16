
/* ==== FUN_0049d150 @ 0049d150 ==== 
 * signature: uint __thiscall FUN_0049d150(void * this, short * param_1)
 * body: 0049d150-0049d1be
 */

uint __thiscall FUN_0049d150(void *this,short *param_1)

{
  int iVar1;
  code *pcVar2;
  short sVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  int iVar6;
  short sStack_8;
  short sStack_6;
  short sStack_4;
  
  iVar1 = *(int *)this;
  uVar4 = (**(code **)(iVar1 + 0x24))();
  iVar6 = 0;
  sVar3 = (short)uVar4;
  if (0 < sVar3) {
    pcVar2 = *(code **)(iVar1 + 0x1c);
    do {
      uVar4 = (*pcVar2)(&sStack_8,iVar6);
      if ((*param_1 == sStack_8) && (param_1[1] == sStack_6)) {
        uVar5 = (undefined2)((uint)uVar4 >> 0x10);
        uVar4 = CONCAT22(uVar5,param_1[2]);
        if (param_1[2] == sStack_4) {
          return CONCAT22(uVar5,(short)iVar6);
        }
      }
      iVar6 = iVar6 + 1;
    } while ((short)iVar6 < sVar3);
  }
  return CONCAT22((short)((uint)uVar4 >> 0x10),0xffff);
}


