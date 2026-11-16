
/* ==== FUN_1028_0cc6 @ 1028:0cc6 ==== 
 * signature: undefined __cdecl16far FUN_1028_0cc6(void)
 * body: 1028:0cc6-1028:0cee;1028:0cf0-1028:0d16
 */

int __cdecl16far FUN_1028_0cc6(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  
  uVar1 = FUN_1028_0118();
  iVar2 = ISBADREADPTR(unaff_CS,2,param_1);
  if (iVar2 == 0) {
    iVar2 = *param_1;
    iVar3 = ISBADREADPTR(0x1070,2,iVar2 + param_2);
    if (iVar3 == 0) {
      return iVar2 + param_2;
    }
  }
  return 0;
}


