
/* ==== FUN_52228af0 @ 52228af0 ==== 
 * signature: undefined __cdecl FUN_52228af0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint * param_11)
 * body: 52228af0-52228b77
 */

void __cdecl
FUN_52228af0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint *param_11)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  
  while( true ) {
    param_8 = param_8 + -1;
    iVar3 = (param_3 >> 0x10) - (param_1 >> 0x10);
    if (0 < iVar3) {
      puVar1 = (ushort *)(param_9 + (param_1 >> 0x10) * 2);
      iVar2 = param_5;
      while( true ) {
        iVar3 = iVar3 + -1;
        if ((ushort)((uint)iVar2 >> 8) <= *puVar1) {
          *param_11 = *param_11 & 0xfeffffff;
          return;
        }
        if (iVar3 == 0) break;
        puVar1 = puVar1 + 1;
        iVar2 = iVar2 + param_7;
      }
    }
    if (param_8 == 0) break;
    param_1 = param_1 + param_2;
    param_3 = param_3 + param_4;
    param_5 = param_5 + param_6;
    param_9 = param_9 + param_10 * 2;
  }
  return;
}


