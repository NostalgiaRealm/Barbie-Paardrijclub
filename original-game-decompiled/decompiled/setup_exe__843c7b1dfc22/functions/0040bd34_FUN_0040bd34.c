
/* ==== FUN_0040bd34 @ 0040bd34 ==== 
 * signature: undefined __register FUN_0040bd34(LPCSTR param_1, undefined4 param_2, int * param_3)
 * body: 0040bd34-0040be13
 */

void FUN_0040bd34(LPCSTR param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  undefined4 *local_10;
  undefined4 local_c;
  LPCSTR local_8;
  
  local_10 = (undefined4 *)0x0;
  local_14 = 0;
  puStack_24 = (undefined1 *)0x40bd55;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040340c((int)param_1);
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  FUN_0040b4b8((int)local_8,(int *)&local_10);
  FUN_00403210((int *)&local_8,(int)local_10);
  uVar1 = FUN_0040279c(0x2000000);
  uVar4 = uVar1;
  do {
    uVar4 = uVar4 + 1;
    if (0x1ffffff < (int)uVar4) {
      uVar4 = 0;
    }
    if (uVar1 == uVar4) {
      FUN_0040b4f4(local_8,&local_14);
      FUN_0040bb2c(0x40,local_14,(int *)&local_10);
      iVar2 = FUN_00405af0(0x404808,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_10);
      FUN_00402e98(iVar2);
    }
    FUN_0040bcc0(uVar4,(int *)&local_10);
    uStack_2c = local_c;
    FUN_00403318(param_3,4);
    uVar3 = FUN_0040b298((LPCSTR)*param_3);
  } while ((char)uVar3 != '\0');
  *in_FS_OFFSET = uStack_2c;
  FUN_0040319c(&local_14,2);
  FUN_0040317c((int *)&local_8);
  return;
}


