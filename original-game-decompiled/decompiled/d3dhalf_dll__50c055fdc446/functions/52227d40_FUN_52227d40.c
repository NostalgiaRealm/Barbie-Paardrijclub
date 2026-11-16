
/* ==== FUN_52227d40 @ 52227d40 ==== 
 * signature: undefined4 __stdcall FUN_52227d40(int param_1)
 * body: 52227d40-52227de1
 */

undefined4 FUN_52227d40(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  undefined4 *puVar4;
  int unaff_retaddr;
  undefined1 local_4 [4];
  
  iVar1 = *(int *)(param_1 + 0x5c);
  (*RLDDIMalloc)(local_4,0x58);
  if (unaff_ESI == (undefined4 *)0x0) {
    *(undefined4 *)(unaff_retaddr + 0x58) = 0x887602e4;
    return 1;
  }
  puVar3 = (undefined4 *)(unaff_retaddr + 8);
  puVar4 = unaff_ESI + 2;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(iVar1 + 0x629c);
  unaff_ESI[1] = *(undefined4 *)(iVar1 + 0x629c);
  if (unaff_ESI[1] != 0) {
    *(undefined4 **)*puVar3 = unaff_ESI + 1;
  }
  *puVar3 = unaff_ESI;
  *unaff_ESI = puVar3;
  *(undefined4 **)(unaff_retaddr + 4) = unaff_ESI;
  *(undefined4 *)(unaff_retaddr + 0x58) = 0;
  return 1;
}


