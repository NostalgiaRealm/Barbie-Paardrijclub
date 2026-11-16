
/* ==== FUN_5003dae0 @ 5003dae0 ==== 
 * signature: uint __cdecl FUN_5003dae0(int param_1, int param_2)
 * body: 5003dae0-5003dbfd
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/residual-evidence.json; Complete native epilogue after the statically resolved virtual abort slot: ADD ESP,8; POP registers; ADD ESP,4; RET. Preserve full compiled continuation in original owner, without claiming the abort target returns.
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/residual-evidence.json; Complete native
   epilogue after the statically resolved virtual abort slot: ADD ESP,8; POP registers; ADD ESP,4;
   RET. Preserve full compiled continuation in original owner, without claiming the abort target
   returns. */

uint __cdecl FUN_5003dae0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_retaddr;
  undefined1 local_4 [4];
  
  (**(code **)(**(int **)(param_2 + 0x9c) + 0x40))(*(int **)(param_2 + 0x9c),local_4);
  if (unaff_ESI == 0) {
    return 0x8876031d;
  }
  uVar2 = FUN_5003dc00(unaff_retaddr);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  piVar1 = *(int **)(param_2 + 0x9c);
  iVar3 = (**(code **)(*piVar1 + 0x2c))(piVar1,param_1,*(undefined4 *)(param_1 + 0x9c));
  if (iVar3 < 0) {
    uVar2 = FUN_500134b0(0x8876030f);
    return uVar2;
  }
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_2 + 0xc4);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_2 + 0xe8);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_2 + 0xec);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_2 + 0xf0);
  *(float *)(param_1 + 0xf4) = *(float *)(param_2 + 0xf4);
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_2 + 0xf8);
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_2 + 0xfc);
  *(undefined4 *)(param_1 + 200) = 0;
  iVar3 = FUN_5003dcf0(param_1 + 0x9c,(int)(param_2 + 0x9c));
  if (iVar3 != 0) {
    return DAT_50051afc;
  }
  FUN_50015860(param_1,(float *)(param_1 + 0xe8),(float *)(param_1 + 0xf4));
  *(undefined4 *)(param_1 + 0xa0) = 1;
  uVar2 = (**(code **)(PTR_PTR_5004fc28 + 0x24))(param_1,unaff_ESI);
  return uVar2;
}


