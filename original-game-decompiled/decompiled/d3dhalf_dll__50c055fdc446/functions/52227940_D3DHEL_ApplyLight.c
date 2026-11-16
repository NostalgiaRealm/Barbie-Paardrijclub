
/* ==== D3DHEL_ApplyLight @ 52227940 ==== 
 * signature: undefined4 __cdecl D3DHEL_ApplyLight(int param_1, int param_2, int param_3)
 * body: 52227940-522279e0
 */

undefined4 __cdecl D3DHEL_ApplyLight(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
                    /* 0x7940  10  D3DHEL_ApplyLight */
  pfVar1 = *(float **)(param_3 + 4);
  iVar2 = *(int *)(param_3 + 8);
  iVar3 = *(int *)(param_3 + 0xc);
  iVar4 = *(int *)(param_3 + 0x10);
  iVar5 = *(int *)(param_1 + 0x218);
  FUN_522271d0(param_1);
  FUN_5222a600(*(float *)(param_1 + 0x278),*(float *)(param_1 + 0x27c),*(float *)(param_1 + 0x280),
               param_2,pfVar1,iVar2,(uint *)(iVar3 + 0x10),iVar4,iVar5,
               *(undefined4 **)(param_1 + 0x21c),param_1 + 0x220,1.0,*(int *)(param_1 + 0x6298));
  if (*(int *)(param_1 + 0x284) != 0) {
    D3DHEL_ApplyFog(param_1 + 0x218,param_2,param_3);
  }
  return 0;
}


