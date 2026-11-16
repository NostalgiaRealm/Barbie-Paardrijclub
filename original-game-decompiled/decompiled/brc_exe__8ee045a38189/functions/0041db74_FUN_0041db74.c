
/* ==== FUN_0041db74 @ 0041db74 ==== 
 * signature: undefined __thiscall FUN_0041db74(void * this, char * param_1)
 * body: 0041db74-0041db7f
 */

void __thiscall FUN_0041db74(void *this,char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,s_DelayVoice_00802c30);
  if ((iVar1 == 0) && (*(char **)((int)this + 0x180) != (char *)0x0)) {
    FUN_0041d190(this,*(char **)((int)this + 0x180));
    *(undefined4 *)((int)this + 0x180) = 0;
  }
  FUN_00448910(param_1);
  return;
}


