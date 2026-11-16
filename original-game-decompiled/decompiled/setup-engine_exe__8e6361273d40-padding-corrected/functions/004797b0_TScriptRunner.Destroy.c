
/* ==== TScriptRunner.Destroy @ 004797b0 ==== 
 * signature: int * __register TScriptRunner.Destroy(int * param_1, char param_2)
 * body: 004797b0-004797d7
 * note: Name source: TScriptRunner.Destroy
 */

/* Name source: TScriptRunner.Destroy */

int * TScriptRunner_Destroy(int *param_1,char param_2)

{
  FUN_00479274();
  FUN_0046e474();
  TObject_Free((int *)param_1[1]);
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


