
/* ==== FUN_700239f0 @ 700239f0 ==== 
 * signature: undefined4 __stdcall FUN_700239f0(int param_1, int * param_2, undefined4 * param_3)
 * body: 700239f0-70023ae3
 */

undefined4 FUN_700239f0(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_retaddr;
  
  iVar1 = 0;
  *param_2 = -1;
  if (*(int *)(param_1 + 0x40) == 6) {
    iVar1 = (-(uint)(param_3 == (undefined4 *)0x1) & 0x101) + 1000;
  }
  iVar1 = Ordinal_23(*(int *)(param_1 + 0x40),param_3,iVar1);
  if (iVar1 == -1) {
    uVar2 = Ordinal_111();
    *param_3 = uVar2;
    return 0x80004005;
  }
  iVar3 = Ordinal_2(iVar1,&stack0xffffffe4,0x10);
  if (iVar3 != -1) {
    *param_2 = iVar1;
    return 0;
  }
  uVar2 = Ordinal_111();
  *unaff_retaddr = uVar2;
  Ordinal_3(iVar1);
  return 0x80004005;
}


