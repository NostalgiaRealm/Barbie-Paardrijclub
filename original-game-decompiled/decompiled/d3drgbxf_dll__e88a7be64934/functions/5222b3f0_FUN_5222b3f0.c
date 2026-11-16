
/* ==== FUN_5222b3f0 @ 5222b3f0 ==== 
 * signature: int __cdecl FUN_5222b3f0(undefined4 param_1, uint * param_2)
 * body: 5222b3f0-5222b453
 */

int __cdecl FUN_5222b3f0(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_4;
  
  piVar3 = &local_4;
  iVar1 = (*RLDDIMalloc)(&local_4,0x40);
  if (iVar1 == 0) {
    FUN_5222af60(piVar3);
    uVar2 = FUN_52229dd0(*(int *)(local_4 + 0x1e8),piVar3,0x5222b460);
    if (uVar2 == 0) {
      (*RLDDIFree)(piVar3);
      return -0x7ff8fff2;
    }
    *param_2 = uVar2;
    iVar1 = 0;
  }
  return iVar1;
}


