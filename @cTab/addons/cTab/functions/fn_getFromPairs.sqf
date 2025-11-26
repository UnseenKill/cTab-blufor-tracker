/*
	Author: Jiri Wainar, modified by Gundy to fix return of "nil" (line 63), see http://feedback.arma3.com/view.php?id=20643

	Description:
	Searches the associative array for the 1st occurance of the key string and returns the value associated with it.

	Syntax:
	_value = [_associativeArray:array,_key:string,_defaultValue] call cTab_fnc_getFromPairs;

	Example:
	2 = [[["apple",3],["pear",2]],"pear"] call cTab_fnc_getFromPairs;

	Returns:
	* if found: value stored under the key
	* if not found: nil or _defaultValue
*/
params[
	["_pairs",[],[[""]]],
	["_key","",[""]],
	["_default",nil]
];

createHashMapFromArray _pairs getOrDefault[_key, _default];
