
/* ==== FUN_beb03dd0 @ beb03dd0 ==== 
 * signature: int __cdecl FUN_beb03dd0(int param_1)
 * body: beb03dd0-beb03f79
 */

int __cdecl FUN_beb03dd0(int param_1)

{
  uint *puVar1;
  int iVar2;
  UINT UVar3;
  int iVar4;
  
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_1 + 8) = 0x40;
  UVar3 = GetProfileIntA(s_dsound_beb0d560,s_EnableDelay_beb0d568,1);
  *(UINT *)(param_1 + 0x58) = UVar3;
  UVar3 = GetProfileIntA(s_dsound_beb0d560,s_EnableGain_beb0d554,1);
  *(UINT *)(param_1 + 0x5c) = UVar3;
  UVar3 = GetProfileIntA(s_dsound_beb0d560,s_EnableShadow_beb0d544,1);
  *(UINT *)(param_1 + 0x60) = UVar3;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 100) = 0x40;
  *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar2 != 0) {
    iVar4 = FUN_beaf8010(iVar2,&DAT_beb0c710);
    if (-1 < iVar4) {
      iVar4 = FUN_beaf7f80();
      if (-1 < iVar4) {
        iVar4 = FUN_beaf7f80();
        if (-1 < iVar4) {
          puVar1 = (uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20);
          *puVar1 = *puVar1 | 0x2000;
        }
      }
    }
  }
  FUN_beb03b20(param_1,0,1,1,0);
  FUN_beb03c40(param_1,0,1,1,0);
  return iVar4;
}


