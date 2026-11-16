
/* ==== FUN_2bfd50d0 @ 2bfd50d0 ==== 
 * signature: bool __cdecl FUN_2bfd50d0(int param_1)
 * body: 2bfd50d0-2bfd512e
 */

bool __cdecl FUN_2bfd50d0(int param_1)

{
  HRESULT HVar1;
  int iVar2;
  undefined4 unaff_EDI;
  bool bVar3;
  int *piVar4;
  int *local_8;
  int local_4;
  
  bVar3 = false;
  HVar1 = CoGetClassObject((IID *)(param_1 + 4),2,(LPVOID)0x0,(IID *)&DAT_2bfe2a18,&local_8);
  if (-1 < HVar1) {
    piVar4 = &local_4;
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,0,&DAT_2bfe2210);
    bVar3 = -1 < iVar2;
    if (bVar3) {
      *(undefined4 *)(param_1 + 0x14) = unaff_EDI;
    }
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  return bVar3;
}


