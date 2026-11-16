
/* ==== FUN_00440050 @ 00440050 ==== 
 * signature: undefined __thiscall FUN_00440050(void * this, int param_1, int * param_2)
 * body: 00440050-00440121
 */

void __thiscall FUN_00440050(void *this,int param_1,int *param_2)

{
  int *piVar1;
  char *pcVar2;
  
  if (*(int *)((int)this + 0x6b8) == 0) {
    if (param_1 == 0x2714) {
      pcVar2 = s_DB04088_0080646c;
    }
    else {
      if (param_1 != 0x32cd) goto LAB_0044010f;
      piVar1 = FUN_0041d020(this,s_Certificate3_0080647c,(char *)0x0);
      *(int **)((int)this + 0x7b8) = piVar1;
      (**(code **)(*piVar1 + 4))(piVar1[1],piVar1[2],0x447a0000);
      *(undefined4 *)(*(int *)((int)this + 0x7b8) + 0x11c) = 0x2725;
      *(int *)(*(int *)((int)this + 0x1b8) + 0x340) =
           *(int *)(*(int *)((int)this + 0x1b8) + 0x340) + 1;
      FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
      FUN_0041d0c0(this,0x16,0);
      pcVar2 = s_DB0195_00806474;
    }
    FUN_0041d250(this,pcVar2);
  }
LAB_0044010f:
  FUN_0041c860((void *)((int)this + 0x18),param_1,param_2);
  return;
}


