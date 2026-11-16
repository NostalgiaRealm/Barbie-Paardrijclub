
/* ==== FUN_00478ff4 @ 00478ff4 ==== 
 * signature: undefined __register FUN_00478ff4(undefined4 * param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00478ff4-004790e0
 */

void FUN_00478ff4(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  int local_10;
  char *local_c;
  undefined4 local_8;
  
  local_c = (char *)0x0;
  local_10 = 0;
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd8;
  local_8 = param_3;
  if (-1 < param_2) {
    iVar2 = param_2 + 1;
    do {
      FUN_00406d68((byte *)*param_1,(int *)&local_c);
      iVar1 = FUN_004038e0((char *)(DelphiKnownData_004790ef + 9),local_c);
      if (iVar1 == 1) {
        iVar1 = 8;
      }
      else {
        iVar1 = 9;
      }
      FUN_0040383c((int *)&local_c,1,iVar1);
      iVar1 = FUN_004038e0((char *)(DelphiKnownData_004790ef + 0x1d),local_c);
      if (iVar1 == 0) {
        iVar1 = FUN_004038e0((char *)(DelphiKnownData_004790ef + 0x29),local_c);
      }
      if (iVar1 == 0) {
        iVar1 = FUN_004038e0((char *)(DelphiKnownData_004790ef + 0x35),local_c);
      }
      FUN_0040383c((int *)&local_c,iVar1,0x7fffffff);
      FUN_00406f34((int)local_c,&local_10);
      FUN_00403518((int *)&local_c,local_10);
      uVar3 = 0;
      FUN_00433670(*(int *)(param_4 + -4),(int)local_c,local_8,0,0);
      param_1 = param_1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uVar3;
  FUN_004034a4(&local_10,2);
  return;
}


