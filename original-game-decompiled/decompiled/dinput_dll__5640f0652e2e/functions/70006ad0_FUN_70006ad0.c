
/* ==== FUN_70006ad0 @ 70006ad0 ==== 
 * signature: undefined __stdcall FUN_70006ad0(int param_1, uint param_2, int param_3, int param_4, uint param_5)
 * body: 70006ad0-70006b1e
 */

void FUN_70006ad0(int param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_7000f370;
  do {
    if ((param_2 & (uint)*ppuVar1) != 0) {
      FUN_70006a00(param_1,ppuVar1[1],ppuVar1[2] + param_3,2,(uint)(ppuVar1[3] + param_4),param_5);
    }
    ppuVar1 = ppuVar1 + 4;
  } while (ppuVar1 < &PTR_RegCreateKeyA_7000f3d0);
  return;
}


