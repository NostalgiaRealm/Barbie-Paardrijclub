
/* ==== FUN_0041d020 @ 0041d020 ==== 
 * signature: int * __thiscall FUN_0041d020(void * this, char * param_1, char * param_2)
 * body: 0041d020-0041d061
 */

int * __thiscall FUN_0041d020(void *this,char *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)((int)this + 0x94);
  piVar2 = FUN_004468b0(param_1,param_2,(undefined1 *)0x0,0);
  (**(code **)(*piVar2 + 4))(*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44),piVar2[3]);
  return piVar2;
}


