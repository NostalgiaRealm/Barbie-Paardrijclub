
/* ==== FUN_beaf2890 @ beaf2890 ==== 
 * signature: undefined __thiscall FUN_beaf2890(void * this, int * param_1)
 * body: beaf2890-beaf28a8
 */

void __thiscall FUN_beaf2890(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  *(int *)((int)this + 0x38) = iVar1;
  *(int *)((int)this + 0x3c) = iVar2;
  *(uint *)((int)this + 0x40) = (uint)(iVar2 + iVar1) >> 1;
  return;
}


