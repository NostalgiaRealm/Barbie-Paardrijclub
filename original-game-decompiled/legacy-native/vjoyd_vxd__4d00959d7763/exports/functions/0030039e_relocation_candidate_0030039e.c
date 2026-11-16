
/* ==== relocation_candidate_0030039e @ 0030039e ==== 
 * signature: undefined relocation_candidate_0030039e(void)
 * body: 0030039e-003003b4
 */

undefined4 relocation_candidate_0030039e(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_ECX;
  int unaff_ESI;
  
  switch(in_ECX) {
  case 0:
    puVar1 = *(undefined4 **)(unaff_ESI + 0x20);
    **(undefined4 **)(unaff_ESI + 0x18) = 0x102;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 4;
    }
    break;
  case 1:
    iVar2 = *(int *)(unaff_ESI + 0x18);
    uVar3 = sub_003037c7(*(undefined4 *)(iVar2 + 0x2c),iVar2);
    *(undefined4 *)(iVar2 + 0x2c) = uVar3;
    break;
  case 2:
    uVar3 = sub_00304668(**(undefined4 **)(unaff_ESI + 0x10),*(undefined4 *)(unaff_ESI + 0x18));
    **(undefined4 **)(unaff_ESI + 0x20) = uVar3;
    break;
  default:
    return 0xffffffff;
  }
  return 0;
}


