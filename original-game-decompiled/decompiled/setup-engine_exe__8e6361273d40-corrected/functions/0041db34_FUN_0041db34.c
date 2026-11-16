
/* ==== FUN_0041db34 @ 0041db34 ==== 
 * signature: undefined __register FUN_0041db34(int param_1, HANDLE param_2)
 * body: 0041db34-0041dbdb
 */

void FUN_0041db34(int param_1,HANDLE param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  short local_10;
  short local_e;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (param_2 != *(HANDLE *)(iVar1 + 0xc)) {
    FUN_0041d5e4(param_1);
    if (param_2 == (HANDLE)0x0) {
      FUN_0040297c(&local_20,0x18,0);
    }
    else {
      GetObjectA(param_2,0x18,&local_20);
    }
    if (*(int *)(iVar1 + 4) == 1) {
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else {
      local_8 = FUN_0041d110(*(HPALETTE *)(iVar1 + 0x10));
    }
    uVar3 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffc8;
    if ((local_10 == 1) && (local_e == 1)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    FUN_0041d854(param_1,param_2,local_8,0,0,0,0,uVar2,local_18,local_1c);
    *in_FS_OFFSET = uVar3;
    FUN_0041dbf4();
    return;
  }
  return;
}


