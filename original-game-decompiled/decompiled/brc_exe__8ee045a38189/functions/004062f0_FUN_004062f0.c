
/* ==== FUN_004062f0 @ 004062f0 ==== 
 * signature: undefined __fastcall FUN_004062f0(int param_1)
 * body: 004062f0-004065a5
 */

void __fastcall FUN_004062f0(int param_1)

{
  void *this;
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  
  this = (void *)(param_1 + -0xc);
  *(undefined4 *)(param_1 + 0x44) = 1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_00406180((int)this);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x58);
  iVar2 = *(int *)(param_1 + 0x58);
  if (iVar2 != 0x3417) {
    if ((iVar2 != 0x3418) && (iVar2 != 0x3419)) {
      if ((iVar2 == 0x3415) || (iVar2 == 0x3416)) {
        FUN_004069f0((int)this);
        uVar4 = (uint)(*(int *)(param_1 + 0x58) != 0x3415);
        if (*(short *)(param_1 + 0x48) == 0) {
          iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x280);
          if ((iVar2 == 1) && (uVar4 == 0)) {
            uVar4 = 1;
          }
          else if ((iVar2 == 0) && (uVar4 == 1)) {
            uVar4 = 0;
          }
        }
        else {
          *(undefined2 *)(param_1 + 0x48) = 0;
        }
        pvVar3 = *(void **)(param_1 + 8);
        if (*(int *)(*(int *)((int)pvVar3 + 0x1b8) + 0x3b0) == 0) {
          FUN_0041d190(pvVar3,s_db04027_0080077c);
          FUN_0041d250(*(void **)(param_1 + 8),s_pause_00800128);
          FUN_0041d250(*(void **)(param_1 + 8),s_pause_00800128);
          piVar1 = (int *)(*(int *)(*(int *)(param_1 + 8) + 0x1b8) + 0x3b0);
          *piVar1 = *piVar1 + 1;
        }
        else {
          FUN_0041d3a0(pvVar3);
        }
        if (uVar4 == 0) {
          *(undefined4 *)(param_1 + 0x58) = 0x3415;
          FUN_0041d250(*(void **)(param_1 + 8),PTR_s_dc0495_008005c0);
          *(undefined **)(param_1 + 0x34) = PTR_s_dc0495_008005c0;
          FUN_00406a60(this,0);
          return;
        }
        *(undefined4 *)(param_1 + 0x58) = 0x3416;
        FUN_0041d250(*(void **)(param_1 + 8),PTR_s_dte3002_008005c4);
        *(undefined **)(param_1 + 0x34) = PTR_s_dte3002_008005c4;
        FUN_00406a60(this,uVar4);
        return;
      }
      FUN_004069f0((int)this);
      uVar4 = FUN_007dde82();
      uVar4 = uVar4 & 0x80000001;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
      }
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x280);
      uVar4 = (uint)(uVar4 != 0);
      if ((iVar2 == 1) && (uVar4 == 0)) {
        uVar4 = 1;
      }
      else if ((iVar2 == 0) && (uVar4 == 1)) {
        uVar4 = 0;
      }
      pvVar3 = *(void **)(param_1 + 8);
      if (*(int *)(*(int *)((int)pvVar3 + 0x1b8) + 0x3b0) == 0) {
        FUN_0041d190(pvVar3,s_db04027_0080077c);
        FUN_0041d250(*(void **)(param_1 + 8),s_pause_00800128);
        FUN_0041d250(*(void **)(param_1 + 8),s_pause_00800128);
        piVar1 = (int *)(*(int *)(*(int *)(param_1 + 8) + 0x1b8) + 0x3b0);
        *piVar1 = *piVar1 + 1;
      }
      else {
        FUN_0041d3a0(pvVar3);
      }
      if (uVar4 == 0) {
        *(undefined4 *)(param_1 + 0x58) = 0x3415;
        FUN_0041d250(*(void **)(param_1 + 8),PTR_s_db0494_008005b8);
        *(undefined **)(param_1 + 0x34) = PTR_s_db0494_008005b8;
        FUN_00406a60(this,0);
        return;
      }
      *(undefined4 *)(param_1 + 0x58) = 0x3416;
      FUN_0041d250(*(void **)(param_1 + 8),PTR_s_db0503_008005bc);
      *(undefined **)(param_1 + 0x34) = PTR_s_db0503_008005bc;
      FUN_00406a60(this,uVar4);
      return;
    }
    if (iVar2 != 0x3417) {
      if (iVar2 == 0x3418) {
        *(undefined4 *)(param_1 + 0x3c) = 2;
      }
      else if (iVar2 == 0x3419) {
        *(undefined4 *)(param_1 + 0x3c) = 1;
      }
      goto LAB_00406552;
    }
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
LAB_00406552:
  FUN_00406a60(this,*(int *)(param_1 + 0x38));
  FUN_004069f0((int)this);
  *(undefined **)(param_1 + 0x34) = (&PTR_s_dc0264_008005c8)[*(int *)(param_1 + 0x3c) * 5];
  FUN_0041d190(*(void **)(param_1 + 8),(&PTR_s_dc0264_008005c8)[*(int *)(param_1 + 0x3c) * 5]);
  FUN_0041d250(*(void **)(param_1 + 8),(&PTR_s_db0265_008005cc)[*(int *)(param_1 + 0x3c) * 5]);
  return;
}


