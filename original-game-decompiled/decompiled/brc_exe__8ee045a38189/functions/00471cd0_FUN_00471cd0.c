
/* ==== FUN_00471cd0 @ 00471cd0 ==== 
 * signature: uint __thiscall FUN_00471cd0(void * this, int * param_1, int * param_2)
 * body: 00471cd0-00471d45
 */

uint __thiscall FUN_00471cd0(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((((param_1[1] < *(int *)((int)this + 0xc)) &&
       (iVar1 = *param_1, iVar1 < *(int *)((int)this + 8))) &&
      (*(int *)((int)this + 4) < param_1[3])) && (iVar2 = *(int *)this, iVar2 < param_1[2])) {
    if (iVar2 < iVar1) {
      iVar2 = iVar1;
    }
    *param_2 = iVar2;
    iVar1 = param_1[1];
    if (param_1[1] <= *(int *)((int)this + 4)) {
      iVar1 = *(int *)((int)this + 4);
    }
    param_2[1] = iVar1;
    iVar1 = param_1[2];
    if (*(int *)((int)this + 8) < param_1[2]) {
      iVar1 = *(int *)((int)this + 8);
    }
    param_2[2] = iVar1;
    iVar1 = param_1[3];
    if (*(int *)((int)this + 0xc) < param_1[3]) {
      iVar1 = *(int *)((int)this + 0xc);
    }
    param_2[3] = iVar1;
    return CONCAT22((short)((uint)iVar1 >> 0x10),1);
  }
  return (uint)param_1 & 0xffff0000;
}


