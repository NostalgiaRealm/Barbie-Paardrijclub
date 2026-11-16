
/* ==== FUN_1028_0360 @ 1028:0360 ==== 
 * signature: undefined __cdecl16far FUN_1028_0360(void)
 * body: 1028:0360-1028:038c
 */

int __cdecl16far FUN_1028_0360(void)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = GETSTOCKOBJECT();
  iVar2 = SELECTPALETTE(0x1070,0,uVar1);
  if (iVar2 != 0) {
    SELECTPALETTE(0x1070,0,iVar2);
  }
  return iVar2;
}


