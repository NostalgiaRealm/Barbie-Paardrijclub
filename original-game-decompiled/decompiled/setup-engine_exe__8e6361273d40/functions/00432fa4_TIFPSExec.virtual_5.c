
/* ==== TIFPSExec.virtual_5 @ 00432fa4 ==== 
 * signature: undefined __register TIFPSExec.virtual_5(int param_1)
 * body: 00432fa4-00433009
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSExec.virtual_5,TIFPSCustomDebugExec.virtual_5,TIFPSDebugExec.virtual_5
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TIFPSExec.virtual_5,TIFPSCustomDebugExec.virtual_5,TIFPSDebugExec.virtual_5 */

void TIFPSExec_virtual_5(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x44) == '\x01') {
    (**(code **)**(undefined4 **)(param_1 + 0x3c))();
    (**(code **)**(undefined4 **)(param_1 + 0x38))();
    uVar3 = *(int *)(*(int *)(param_1 + 0x34) + 0xc) - 1;
    if (-1 < (int)uVar3) {
      do {
        piVar2 = (int *)FUN_00444d98(*(int *)(param_1 + 0x34),uVar3);
        cVar1 = *(char *)(*piVar2 + 0xc);
        if ((((byte)(cVar1 - 10U) < 4) || (cVar1 == '\x10')) || (cVar1 == '\x16')) {
          FUN_00432cf4((VARIANTARG *)(piVar2 + 1),*piVar2);
        }
        FUN_00432b94(piVar2 + 1,*piVar2);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0xffffffff);
    }
  }
  return;
}


