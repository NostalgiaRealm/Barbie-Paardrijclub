
/* ==== FUN_0046d9d0 @ 0046d9d0 ==== 
 * signature: int __fastcall FUN_0046d9d0(int * param_1)
 * body: 0046d9d0-0046da22
 */

int __fastcall FUN_0046d9d0(int *param_1)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_e [2];
  undefined1 auStack_c [2];
  undefined1 auStack_a [2];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  iVar2 = 0x44;
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x40))();
  puVar3 = auStack_c;
  (**(code **)(iVar1 + 100))(auStack_8,auStack_a,auStack_e,puVar3,auStack_4);
  if (unaff_EDI != 0) {
    iVar2 = (short)((uint)puVar3 >> 0x10) * unaff_ESI + 0x44;
  }
  (**(code **)(iVar1 + 0x44))();
  return iVar2;
}


