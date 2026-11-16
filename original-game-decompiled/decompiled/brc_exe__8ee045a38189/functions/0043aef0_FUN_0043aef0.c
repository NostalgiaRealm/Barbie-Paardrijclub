
/* ==== FUN_0043aef0 @ 0043aef0 ==== 
 * signature: undefined __thiscall FUN_0043aef0(void * this, char * param_1)
 * body: 0043aef0-0043af59
 */

void __thiscall FUN_0043aef0(void *this,char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,s_mount_00805bc8);
  if (iVar1 == 0) {
    iVar1 = FUN_00447220(s_HorseAmb_00804bec);
    if (iVar1 != 0) {
      FUN_00447590(this,(int *)s_HorseAmb_00804bec);
      FUN_004ae000();
      return;
    }
  }
  else {
    iVar1 = __strcmpi(param_1,s_runOff_00804c30);
    if (iVar1 == 0) {
      FUN_0043b680(this,0);
    }
  }
  FUN_004ae000();
  return;
}


