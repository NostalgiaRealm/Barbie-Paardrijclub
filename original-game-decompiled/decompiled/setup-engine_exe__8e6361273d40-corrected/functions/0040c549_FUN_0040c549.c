
/* ==== FUN_0040c549 @ 0040c549 ==== 
 * signature: undefined __register FUN_0040c549(int * param_1, undefined * param_2)
 * body: 0040c549-0040c54b
 */

void FUN_0040c549(int *param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *puStack_10;
  undefined *puStack_c;
  int *piStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_c = param_2;
  piStack_8 = param_1;
  iVar1 = (**(code **)(*param_1 + 0x10))();
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      (**(code **)(*piStack_8 + 0xc))(piStack_8,iVar3,&puStack_10);
      iVar2 = FUN_00406efc(puStack_10,puStack_c);
      if (iVar2 == 0) break;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040c5c0;
  pcStack_24 = (code *)0x40c5b8;
  FUN_00403484((int *)&puStack_10);
  return;
}


