
/* ==== FUN_00406890 @ 00406890 ==== 
 * signature: int __thiscall FUN_00406890(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00406890-004068b5
 */

int __thiscall FUN_00406890(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    sVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x70))(param_1,param_2,param_3);
    return (int)sVar1;
  }
  return 0;
}


