
/* ==== FUN_5002e330 @ 5002e330 ==== 
 * signature: undefined4 __cdecl FUN_5002e330(FILE * param_1, int param_2, int * param_3)
 * body: 5002e330-5002e447
 */

undefined4 __cdecl FUN_5002e330(FILE *param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char local_1;
  
  do {
    iVar1 = FUN_5002e2b0(param_1,param_2,&local_1);
    if (iVar1 != 0) {
      return 0x88760314;
    }
    if (DAT_500500cc < 2) {
      uVar2 = *(ushort *)(PTR_DAT_5004fec0 + local_1 * 2) & 8;
    }
    else {
      uVar2 = __isctype((int)local_1,8);
    }
  } while (uVar2 != 0);
  if (DAT_500500cc < 2) {
    uVar2 = *(ushort *)(PTR_DAT_5004fec0 + local_1 * 2) & 4;
  }
  else {
    uVar2 = __isctype((int)local_1,4);
  }
  if (uVar2 == 0) {
    return 0x88760314;
  }
  iVar1 = 0;
  do {
    iVar1 = local_1 + -0x30 + iVar1 * 10;
    iVar3 = FUN_5002e2b0(param_1,param_2,&local_1);
    if (iVar3 != 0) {
      return 0x88760314;
    }
    if (DAT_500500cc < 2) {
      uVar2 = *(ushort *)(PTR_DAT_5004fec0 + local_1 * 2) & 4;
    }
    else {
      uVar2 = __isctype((int)local_1,4);
    }
  } while (uVar2 != 0);
  *param_3 = iVar1;
  return 0;
}


