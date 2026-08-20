/*

Explain in 3–5 sentences why analogRead() returns a value between 0–1023 instead of a continuous voltage reading, connecting it to ADC resolution.

*/

/*

The analogRead() function returns a discrete integer from 0 to 1023 because it uses a 10-bit Analog-to-Digital Converter (ADC).
This 10-bit resolution means the hardware divides the reference voltage into \(2^{10}\) or 1024 unique steps.
Each numerical step represents a tiny, fixed slice of voltage rather than an infinite, continuous range.

*/
