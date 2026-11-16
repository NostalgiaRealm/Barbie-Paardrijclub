
/* ==== __break @ baac72eb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac72eb-baac72eb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


