
/* ==== FUN_2bf74126 @ 2bf74126 ==== 
 * signature: undefined4 __thiscall FUN_2bf74126(void * this, int param_1)
 * body: 2bf74126-2bf7415c
 */

undefined4 __thiscall FUN_2bf74126(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x80))
                    (*(undefined4 *)
                      (*(int *)(*(int *)((int)this + 0xa0) + 8) + (param_1 + -0xe110) * 4));
  if (iVar1 == 0) {
    (**(code **)**(undefined4 **)((int)this + 0xa0))(param_1 + -0xe110);
  }
  return 1;
}


