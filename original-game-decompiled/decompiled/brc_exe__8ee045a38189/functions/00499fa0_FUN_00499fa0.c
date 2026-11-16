
/* ==== FUN_00499fa0 @ 00499fa0 ==== 
 * signature: char * __thiscall FUN_00499fa0(void * this, char * param_1, char param_2, char param_3)
 * body: 00499fa0-00499fd2
 */

char * __thiscall FUN_00499fa0(void *this,char *param_1,char param_2,char param_3)

{
  *param_1 = '\x01' - param_2;
  *(int *)((int)this + 0x108) = *(int *)((int)this + 0x108) + 1;
  param_1[1] = param_3;
  *(int *)((int)this + 0x108) = *(int *)((int)this + 0x108) + 1;
  return param_1 + 2;
}


