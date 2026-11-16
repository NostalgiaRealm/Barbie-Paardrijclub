
/* ==== FUN_00423538 @ 00423538 ==== 
 * signature: undefined __thiscall FUN_00423538(void * this, char * param_1)
 * body: 00423538-00423572
 */

void __thiscall FUN_00423538(void *this,char *param_1)

{
  char local_104 [260];
  
  if (*(int *)((int)this + 0xa8) != 0) {
    AfxFullPath(local_104,param_1);
    (**(code **)(**(int **)((int)this + 0xa8) + 4))(param_1);
  }
  return;
}


