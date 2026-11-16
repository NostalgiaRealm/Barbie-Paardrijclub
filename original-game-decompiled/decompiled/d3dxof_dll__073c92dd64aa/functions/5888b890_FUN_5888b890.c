
/* ==== FUN_5888b890 @ 5888b890 ==== 
 * signature: undefined __cdecl FUN_5888b890(HANDLE param_1, uint * param_2, uint param_3)
 * body: 5888b890-5888b8de
 */

void __cdecl FUN_5888b890(HANDLE param_1,uint *param_2,uint param_3)

{
  if (param_3 != 0) {
    FUN_588858f0(param_1,7);
    FUN_58885950(param_1,param_3);
    for (; param_3 != 0; param_3 = param_3 - 1) {
      FUN_58885990(param_1,*param_2,param_2[1]);
      param_2 = param_2 + 2;
    }
  }
  return;
}


