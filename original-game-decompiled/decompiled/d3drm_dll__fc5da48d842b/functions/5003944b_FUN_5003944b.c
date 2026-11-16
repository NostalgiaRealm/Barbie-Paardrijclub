
/* ==== FUN_5003944b @ 5003944b ==== 
 * signature: bool __thiscall FUN_5003944b(void * this)
 * body: 5003944b-50039507
 */

bool __thiscall FUN_5003944b(void *this)

{
  undefined4 in_EAX;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uStack00000004;
  undefined4 in_stack_00000058;
  int *in_stack_00000060;
  int in_stack_0000006c;
  undefined4 *in_stack_00000070;
  
  puVar3 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar3 = in_EAX;
    puVar3 = puVar3 + 1;
  }
  *in_stack_00000070 = 0x1ac;
  uStack00000004 = 1;
  if (in_stack_0000006c != 0) {
    uStack00000004 = 5;
  }
  iVar1 = (**(code **)(*in_stack_00000060 + 0x20))
                    (in_stack_00000060,&stack0x00000000,in_stack_00000070);
  if (iVar1 == 0) {
    if (in_stack_00000070[6] != 0) {
      uVar2 = FUN_500393b0(in_stack_00000058);
      if ((in_stack_00000070[0x2c] & uVar2) == 0) {
        *in_stack_00000070 = 0x1ac;
        iVar1 = (**(code **)(*in_stack_00000060 + 0x20))
                          (in_stack_00000060,&stack0xfffffff4,in_stack_00000070);
        return iVar1 == 0;
      }
    }
    return true;
  }
  return false;
}


