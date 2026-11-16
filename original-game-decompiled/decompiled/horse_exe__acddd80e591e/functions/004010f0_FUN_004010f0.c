
/* ==== FUN_004010f0 @ 004010f0 ==== 
 * signature: uint __thiscall FUN_004010f0(void * this, char * param_1, uint param_2, int param_3)
 * body: 004010f0-0040119b
 */

uint __thiscall FUN_004010f0(void *this,char *param_1,uint param_2,int param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == (char *)0x0) {
    uVar3 = FUN_00401000(this);
    return uVar3;
  }
  iVar4 = 0;
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    iVar1 = iVar4 + 1;
    iVar4 = iVar4 + 1;
    cVar2 = param_1[iVar1];
  }
  if (iVar4 < param_3) {
    uVar3 = FUN_00401000(this);
    return uVar3;
  }
  if (param_2 == 0) {
    param_2 = 0;
    if (param_1[param_3] != '\0') {
      do {
        param_2 = param_2 + 1;
      } while (param_1[param_2 + param_3] != '\0');
      if (param_2 != 0) goto LAB_00401156;
    }
    uVar3 = FUN_00401000(this);
    return uVar3;
  }
LAB_00401156:
  if (iVar4 < (int)(param_2 + param_3)) {
    param_2 = iVar4 - param_3;
  }
  *(uint *)this = param_2;
  FUN_00401020(this,param_2,0,0);
  iVar4 = 0;
  if (0 < *(int *)this) {
    do {
      *(char *)(*(int *)((int)this + 8) + iVar4) = param_1[iVar4 + param_3];
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)this);
  }
  *(undefined1 *)(*(int *)((int)this + 8) + *(int *)this) = 0;
  return *(uint *)((int)this + 8);
}


