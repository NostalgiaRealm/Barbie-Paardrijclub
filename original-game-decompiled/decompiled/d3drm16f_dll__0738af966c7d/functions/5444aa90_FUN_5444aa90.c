
/* ==== FUN_5444aa90 @ 5444aa90 ==== 
 * signature: undefined4 __cdecl FUN_5444aa90(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 5444aa90-5444aac4
 */

undefined4 __cdecl FUN_5444aa90(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  DAT_5449ccdc = 0xff;
  return *(undefined4 *)
          (param_5 +
          (uint)*(byte *)(((int)(param_2 & param_4 | param_1 & param_3) >> 10) + DAT_5449cce8) * 4);
}


