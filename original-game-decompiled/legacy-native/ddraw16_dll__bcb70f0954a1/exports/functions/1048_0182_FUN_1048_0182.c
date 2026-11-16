
/* ==== FUN_1048_0182 @ 1048:0182 ==== 
 * signature: undefined __cdecl16near FUN_1048_0182(void)
 * body: 1048:0182-1048:01c6;1048:01c8-1048:0228
 */

long __cdecl16near FUN_1048_0182(int param_1,int param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_6;
  
  if (param_2 != 0 || param_1 != 0) {
    iVar4 = param_2;
    uVar3 = LSTRCMPI(unaff_CS,2,0x1058,param_1);
    uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
    if ((int)uVar3 != 0) {
      uVar1 = FUN_1048_0114(0,0x8d,1,param_1,param_2,0,iVar4);
      local_6 = CONCAT22(uVar2,uVar1);
      goto LAB_1048_01d0;
    }
  }
  local_6 = 1;
LAB_1048_01d0:
  if ((local_6 != 0) && (local_6 != -1)) {
    *param_3 = 0x4a;
    *(undefined4 *)(param_3 + 2) = 0;
    *(undefined4 *)(param_3 + 0x16) = 0;
    FUN_1048_0114(local_6,0x85,0,0,0,param_3,param_4,0x4a,0);
    if (*(long *)(param_3 + 2) != 0) {
      return local_6;
    }
  }
  return 0;
}


