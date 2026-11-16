
/* ==== FUN_00499f4b @ 00499f4b ==== 
 * signature: char * __thiscall FUN_00499f4b(void * this, char * param_1, short param_2)
 * body: 00499f4b-00499f4f
 */

char * __thiscall FUN_00499f4b(void *this,char *param_1,short param_2)

{
  int iVar1;
  char *pcVar2;
  
  *param_1 = (char)param_2 + -1;
  pcVar2 = param_1 + 1;
  *(int *)((int)this + 0x108) = *(int *)((int)this + 0x108) + 1;
  iVar1 = 0;
  if (0 < param_2) {
    do {
      *pcVar2 = *(char *)(iVar1 + (int)this);
      pcVar2 = pcVar2 + 1;
      iVar1 = iVar1 + 1;
      *(int *)((int)this + 0x108) = *(int *)((int)this + 0x108) + 1;
    } while (iVar1 < param_2);
  }
  return pcVar2;
}


