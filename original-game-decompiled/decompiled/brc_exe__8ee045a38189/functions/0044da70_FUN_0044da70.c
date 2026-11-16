
/* ==== FUN_0044da70 @ 0044da70 ==== 
 * signature: undefined4 __thiscall FUN_0044da70(void * this, uint param_1, char * param_2)
 * body: 0044da70-0044daee
 */

undefined4 __thiscall FUN_0044da70(void *this,uint param_1,char *param_2)

{
  int *this_00;
  char *pcVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  
  pcVar1 = param_2;
  piVar5 = (int *)**(int **)((int)this + 0xd4);
  if (piVar5 == *(int **)((int)this + 0xd4)) {
    return 0;
  }
  while( true ) {
    this_00 = *(int **)(piVar5[2] + 0xc);
    uVar3 = FUN_00453d00(this_00,param_1,pcVar1,&param_2);
    if (((short)uVar3 != 0) && (sVar2 = (**(code **)(*this_00 + 0x14))(param_1,param_2), sVar2 != 0)
       ) break;
    piVar5 = (int *)*piVar5;
    if (piVar5 == (int *)*(int *)((int)this + 0xd4)) {
      return 0;
    }
  }
  uVar4 = (**(code **)(*this_00 + 0xc))(param_1,param_2);
  return uVar4;
}


