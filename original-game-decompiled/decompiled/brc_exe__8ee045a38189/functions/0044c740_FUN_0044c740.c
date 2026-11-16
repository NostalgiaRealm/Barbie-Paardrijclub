
/* ==== FUN_0044c740 @ 0044c740 ==== 
 * signature: int __thiscall FUN_0044c740(void * this, char * param_1)
 * body: 0044c740-0044c792
 */

int __thiscall FUN_0044c740(void *this,char *param_1)

{
  char *_Str2;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)**(int **)((int)this + 0x48);
  if (piVar2 == *(int **)((int)this + 0x48)) {
    return 0;
  }
  while( true ) {
    _Str2 = *(char **)(piVar2[2] + 0xc);
    if (_Str2 == (char *)0x0) {
      _Str2 = &DAT_008098d4;
    }
    iVar1 = __strcmpi(param_1,_Str2);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
    if (piVar2 == (int *)*(int *)((int)this + 0x48)) {
      return 0;
    }
  }
  return piVar2[2];
}


