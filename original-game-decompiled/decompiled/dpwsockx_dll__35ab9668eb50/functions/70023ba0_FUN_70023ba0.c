
/* ==== FUN_70023ba0 @ 70023ba0 ==== 
 * signature: int __cdecl FUN_70023ba0(int param_1)
 * body: 70023ba0-70023c1a
 */

int __cdecl FUN_70023ba0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 4);
  iVar2 = FUN_700239f0(param_1,piVar1,(undefined4 *)0x1);
  if (-1 < iVar2) {
    iVar2 = *piVar1;
    iVar3 = Ordinal_13(iVar2,0x3c);
    if (iVar3 == -1) {
      Ordinal_111();
      return -0x7fffbffb;
    }
    iVar2 = Ordinal_21(*piVar1,0xffff,0x80,&stack0xfffffff4,4,iVar2,iVar3);
    if (iVar2 == -1) {
      Ordinal_111();
    }
    iVar2 = 0;
  }
  return iVar2;
}


