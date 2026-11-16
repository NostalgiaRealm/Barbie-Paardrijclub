
/* ==== FUN_004466a0 @ 004466a0 ==== 
 * signature: int * __thiscall FUN_004466a0(void * this, char * param_1)
 * body: 004466a0-00446711
 */

int * __thiscall FUN_004466a0(void *this,char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb81b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = operator_new(0x14);
  piVar3 = (int *)0x0;
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = FUN_0047ac00(puVar1);
  }
  local_4 = 0xffffffff;
  iVar2 = FUN_0044daf0(*(void **)((int)this + 0x90),param_1,1);
  (**(code **)(*piVar3 + 0x14))(iVar2);
  ExceptionList = puVar1;
  return piVar3;
}


