
/* ==== FUN_0049d054 @ 0049d054 ==== 
 * signature: undefined2 __thiscall FUN_0049d054(void * this, ushort * param_1)
 * body: 0049d054-0049d05f
 */

undefined2 __thiscall FUN_0049d054(void *this,ushort *param_1)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_1c;
  int iStack_18;
  ushort uStack_8;
  ushort uStack_6;
  ushort uStack_4;
  
  iVar4 = 0;
  iVar3 = *(int *)this;
  iStack_18 = 0;
  iStack_18._0_2_ = 0;
  sVar2 = (**(code **)(iVar3 + 0x24))();
  iStack_1c = 0;
  if (0 < sVar2) {
    pcVar1 = *(code **)(iVar3 + 0x1c);
    do {
      (*pcVar1)(&uStack_8,iVar4);
      iVar3 = (uint)*param_1 - (uint)uStack_8;
      if (iVar3 < 0) {
        iVar3 = (uint)uStack_8 - (uint)*param_1;
      }
      iVar5 = (uint)param_1[1] - (uint)uStack_6;
      if (iVar5 < 0) {
        iVar5 = (uint)uStack_6 - (uint)param_1[1];
      }
      iVar6 = (uint)param_1[2] - (uint)uStack_4;
      if (iVar6 < 0) {
        iVar6 = (uint)uStack_4 - (uint)param_1[2];
      }
      if ((ushort)iVar5 < (ushort)iVar3) {
        if ((ushort)iVar6 < (ushort)iVar3) {
          iVar6 = iVar3;
        }
      }
      else if ((ushort)iVar6 < (ushort)iVar5) {
        iVar6 = iVar5;
      }
    } while (((((short)iVar4 != 0) && (bVar7 = (ushort)iStack_1c <= (ushort)iVar6, bVar7)) ||
             (iStack_1c = iVar6, iStack_18 = iVar4, (ushort)iVar6 != 0)) &&
            (iVar4 = iVar4 + 1, (short)iVar4 < sVar2));
  }
  return (undefined2)iStack_18;
}


