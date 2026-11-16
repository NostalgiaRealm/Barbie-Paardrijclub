
/* ==== FUN_00499fd3 @ 00499fd3 ==== 
 * signature: undefined __thiscall FUN_00499fd3(void * this, char param_1, char param_2)
 * body: 00499fd3-00499fdf
 */

void __thiscall FUN_00499fd3(void *this,char param_1,char param_2)

{
  char *pcVar1;
  
  pcVar1 = *(char **)((int)this + 0x104);
  *pcVar1 = '\x01' - param_1;
  *(int *)((int)this + 0x108) = *(int *)((int)this + 0x108) + 1;
  pcVar1[1] = param_2;
  *(int *)((int)this + 0x108) = *(int *)((int)this + 0x108) + 1;
  *(char **)((int)this + 0x104) = pcVar1 + 2;
  return;
}


