
/* ==== FUN_0041da53 @ 0041da53 ==== 
 * signature: undefined4 __thiscall FUN_0041da53(void * this, int * param_1, int * param_2)
 * body: 0041da53-0041da5f
 */

undefined4 __thiscall FUN_0041da53(void *this,int *param_1,int *param_2)

{
  uint uVar1;
  uint extraout_EAX;
  undefined4 unaff_ESI;
  int unaff_EDI;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_10 [16];
  
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_GetCollision_was_passed_a_NULL_A_00802c90);
    OutputDebugStringA(&DAT_008002d0);
    uVar1 = extraout_EAX;
  }
  else {
    (**(code **)(*param_2 + 0x60))(*(undefined4 *)((int)this + 0x94),auStack_10);
    iVar4 = *(int *)((int)this + 0x94);
    iVar3 = unaff_EDI;
    uVar1 = (**(code **)(*param_1 + 0x70))(iVar4,unaff_EDI,unaff_ESI);
    if ((short)uVar1 != 0) {
      uVar1 = (**(code **)(*param_1 + 0x70))(*(undefined4 *)((int)this + 0x94),unaff_ESI,unaff_EDI);
      if ((short)uVar1 != 0) {
        iVar2 = *(int *)((int)this + 0x94);
        uVar1 = (**(code **)(*param_1 + 0x70))(iVar2,iVar3,iVar4);
        if ((short)uVar1 != 0) {
          uVar1 = (**(code **)(*param_1 + 0x70))
                            (*(undefined4 *)((int)this + 0x94),unaff_ESI,unaff_EDI);
          if ((short)uVar1 != 0) {
            uVar1 = (**(code **)(*param_1 + 0x70))
                              (*(undefined4 *)((int)this + 0x94),(iVar3 + unaff_EDI) / 2,
                               (iVar4 + iVar2) / 2);
            if ((short)uVar1 != 0) {
              return CONCAT22((short)(uVar1 >> 0x10),1);
            }
          }
        }
      }
    }
  }
  return uVar1 & 0xffff0000;
}


